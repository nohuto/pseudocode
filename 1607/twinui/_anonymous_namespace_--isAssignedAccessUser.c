/*
 * XREFs of _anonymous_namespace_::isAssignedAccessUser @ 0x180185DC8
 * Callers:
 *     _anonymous_namespace_::queryLockdownMode @ 0x180185AD4 (_anonymous_namespace_--queryLockdownMode.c)
 * Callees:
 *     _anonymous_namespace_::isAdministrator @ 0x180185BE8 (_anonymous_namespace_--isAdministrator.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180185EB0 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180185F0C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     _anonymous_namespace_::getSidStringFromToken @ 0x180185F38 (_anonymous_namespace_--getSidStringFromToken.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x18056645C (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1805664A4 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 */

bool __fastcall anonymous_namespace_::isAssignedAccessUser(void *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  bool v4; // di
  const WCHAR *SidStringFromToken; // rax
  unsigned int v7; // r9d
  WCHAR *v8; // rsi
  int v9; // ebx
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-DCh] BYREF
  _QWORD v15[3]; // [rsp+28h] [rbp-D8h] BYREF
  HKEY hKey[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v17[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  memset(hKey, 0, 24);
  if ( !(unsigned int)ATL::CRegKey::Open(
                        (ATL::CRegKey *)hKey,
                        HKEY_LOCAL_MACHINE,
                        L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown",
                        a4) )
  {
    memset(v15, 0, sizeof(v15));
    SidStringFromToken = (const WCHAR *)anonymous_namespace_::getSidStringFromToken(a1);
    v8 = (WCHAR *)SidStringFromToken;
    if ( !SidStringFromToken )
      goto LABEL_4;
    v9 = ATL::CRegKey::Open((ATL::CRegKey *)v15, hKey[0], SidStringFromToken, v7);
    LocalFree(v8);
    if ( v9 )
      goto LABEL_4;
    v11 = ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)v15, L"ConfigLevel", &v14);
    if ( v11 )
    {
      if ( v11 != 2 )
      {
LABEL_4:
        ATL::CRegKey::Close((ATL::CRegKey *)v15);
        goto LABEL_5;
      }
    }
    else if ( v14 != 1 && anonymous_namespace_::isAdministrator(a1) )
    {
      goto LABEL_4;
    }
    v13 = 260;
    if ( !(unsigned int)ATL::CRegKey::QueryStringValue((ATL::CRegKey *)v15, v12, v17, &v13) )
      v4 = v13 != 0;
    goto LABEL_4;
  }
LABEL_5:
  ATL::CRegKey::Close((ATL::CRegKey *)hKey);
  return v4;
}
