/*
 * XREFs of ?_ClearAutologon@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ @ 0x180218518
 * Callers:
 *     _lambda_49e2a482308501440ef3a1c22ba39cb5_::operator() @ 0x180201554 (_lambda_49e2a482308501440ef3a1c22ba39cb5_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18005AF90 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800E6AE4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CConnectMSAccount::_ClearAutologon(
        SystemSettings::DataModel::CConnectMSAccount *this)
{
  unsigned int v1; // r9d
  LSTATUS ValueW; // eax
  bool v3; // sf
  HLOCAL v4; // rax
  void *v5; // rbx
  DWORD cbSid; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+44h] [rbp-BCh] BYREF
  _SID_NAME_USE peUse; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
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
    if ( (int)SHRegGetBOOLWithREGSAM(hkey, 0LL, (const WCHAR *)L"AutoAdminLogon", v1, (int *)&cbSid) >= 0 && cbSid )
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
                    SHRegSetDWORD(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\ClearAutologon",
                      L"Enabled",
                      1);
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
