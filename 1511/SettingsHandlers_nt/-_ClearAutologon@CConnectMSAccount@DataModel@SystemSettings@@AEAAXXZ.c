/*
 * XREFs of ?_ClearAutologon@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ @ 0x1801EB050
 * Callers:
 *     _lambda_2b3018f571a65ef077f0e0038992ee6e_::operator() @ 0x1801D5A90 (_lambda_2b3018f571a65ef077f0e0038992ee6e_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18021659C (SHRegGetBOOLWithREGSAM.c)
 *     SHRegSetDWORDW @ 0x1802167C4 (SHRegSetDWORDW.c)
 */

void __fastcall SystemSettings::DataModel::CConnectMSAccount::_ClearAutologon(
        SystemSettings::DataModel::CConnectMSAccount *this)
{
  int v1; // r9d
  LSTATUS ValueW; // eax
  bool v3; // sf
  HLOCAL v4; // rax
  void *v5; // rbx
  DWORD cbSid; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  _SID_NAME_USE peUse; // [rsp+50h] [rbp-B0h] BYREF
  PSID Sid; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR AccountName[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ReferencedDomainName[264]; // [rsp+270h] [rbp+170h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x20019u,
          &hkey) )
  {
    if ( (int)SHRegGetBOOLWithREGSAM((_DWORD)hkey, 0, (unsigned int)L"AutoAdminLogon", v1, (__int64)&cbSid) >= 0
      && cbSid )
    {
      cbSid = 520;
      ValueW = RegGetValueW(hkey, 0LL, L"DefaultUserName", 2u, 0LL, AccountName, &cbSid);
      v3 = ValueW < 0;
      if ( ValueW )
      {
        AccountName[0] = 0;
        if ( ValueW > 0 )
          v3 = 1;
      }
      if ( !v3 )
      {
        cbSid = 0;
        cchReferencedDomainName = 0;
        if ( !LookupAccountNameW(0LL, AccountName, 0LL, &cbSid, 0LL, &cchReferencedDomainName, &peUse) )
        {
          if ( cbSid )
          {
            v4 = LocalAlloc(0, cbSid);
            v5 = v4;
            if ( v4 )
            {
              cchReferencedDomainName = 260;
              if ( LookupAccountNameW(
                     0LL,
                     AccountName,
                     v4,
                     &cbSid,
                     ReferencedDomainName,
                     &cchReferencedDomainName,
                     &peUse) )
              {
                SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
                if ( ConvertStringSidToSidW(StringSid, &Sid) )
                {
                  if ( EqualSid(v5, Sid) )
                    SHRegSetDWORDW(
                      -2147483646LL,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\ClearAutologon",
                      L"Enabled",
                      1LL);
                  LocalFree(Sid);
                }
              }
              LocalFree(v5);
            }
          }
        }
      }
    }
    RegCloseKey(hkey);
  }
}
