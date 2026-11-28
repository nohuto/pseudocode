/*
 * XREFs of GetLockdownConfigLevel @ 0x1802929C0
 * Callers:
 *     ?IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NXZ @ 0x1801CD050 (-IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NXZ.c)
 *     ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NXZ @ 0x1801CD084 (-IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800545FC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180055074 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x180239E08 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180239E4C (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 */

__int64 GetLockdownConfigLevel()
{
  DWORD dwLowDateTime; // ebx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v4[3]; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Name[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v7[264]; // [rsp+290h] [rbp+190h] BYREF

  memset(hKey, 0, sizeof(hKey));
  dwLowDateTime = -1;
  if ( !(unsigned int)ATL::CRegKey::Open(
                        hKey,
                        HKEY_LOCAL_MACHINE,
                        L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown",
                        0x20019u) )
  {
    cchName = 260;
    if ( !RegEnumKeyExW(hKey[0], 0, Name, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime) )
    {
      if ( cchName )
      {
        memset(v4, 0, sizeof(v4));
        if ( !(unsigned int)ATL::CRegKey::Open(v4, hKey[0], Name, 0x20019u) )
        {
          ftLastWriteTime.dwLowDateTime = 260;
          if ( !ATL::CRegKey::QueryStringValue(
                  v4,
                  (const WCHAR *)L"AppUserModelId",
                  (BYTE *)v7,
                  (unsigned int *)&ftLastWriteTime)
            && !ATL::CRegKey::QueryDWORDValue(v4, (const WCHAR *)L"ConfigLevel", (BYTE *)&ftLastWriteTime) )
          {
            dwLowDateTime = ftLastWriteTime.dwLowDateTime;
          }
        }
        ATL::CRegKey::Close(v4);
      }
    }
  }
  ATL::CRegKey::Close(hKey);
  return dwLowDateTime;
}
