/*
 * XREFs of ?_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAI@Z @ 0x1804C9990
 * Callers:
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x1804C9748 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801BC8A8 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_CheckForDuplicate(
        CLockScreenApplicationManagerBase *this,
        const wchar_t *pszUserSid,
        const wchar_t *pszAppId,
        const wchar_t *pszParentAppId,
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        unsigned int *pcDuplicates)
{
  const wchar_t *v8; // rax
  int v9; // ebx
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  DWORD v12; // edi
  unsigned int v13; // eax
  LSTATUS v14; // eax
  HKEY__ *hKey; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int cNotificationApps; // [rsp+68h] [rbp-98h] BYREF
  unsigned int cchRegisteredAppId; // [rsp+6Ch] [rbp-94h] BYREF
  WCHAR szRegisteredAppId[264]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t szRegisteredParentAppId[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR szNotificationKeyPath[264]; // [rsp+490h] [rbp+390h] BYREF

  if ( type == LSAC_TILE )
  {
    v8 = (const wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
  }
  else
  {
    v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    if ( type != LSAC_BADGE )
      v8 = L"BadKey";
  }
  v9 = StringCchPrintfW(szNotificationKeyPath, 0x104uLL, L"%s\\%s", pszUserSid, v8);
  if ( v9 >= 0 )
  {
    v10 = RegOpenKeyExW(HKEY_USERS, szNotificationKeyPath, 0, 0x20019u, &hKey);
    v9 = v10;
    if ( v10 > 0 )
      v9 = (unsigned __int16)v10 | 0x80070000;
    if ( v9 < 0 )
    {
      if ( v9 == -2147024894 )
        return 0;
    }
    else
    {
      v11 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cNotificationApps, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      v9 = v11;
      if ( v11 > 0 )
        v9 = (unsigned __int16)v11 | 0x80070000;
      if ( v9 >= 0 )
      {
        v12 = 0;
        do
        {
          if ( v12 >= cNotificationApps )
            break;
          if ( type == LSAC_TILE )
          {
            v13 = 1;
          }
          else
          {
            v13 = 0;
            if ( type == LSAC_BADGE )
              v13 = 7;
          }
          if ( v12 >= v13 )
            break;
          cchRegisteredAppId = 260;
          v14 = SHEnumKeyExW(hKey, v12, szRegisteredAppId, &cchRegisteredAppId);
          v9 = v14;
          if ( v14 > 0 )
            v9 = (unsigned __int16)v14 | 0x80070000;
          if ( v9 >= 0
            && (CompareStringOrdinal(szRegisteredAppId, -1, pszAppId, -1, 1) == 2
             || pszParentAppId && CompareStringOrdinal(szRegisteredAppId, -1, pszParentAppId, -1, 1) == 2
             || SHRegGetStringEx(hKey, szRegisteredAppId, L"ParentAppId", 2u, szRegisteredParentAppId, 0x104u) >= 0
             && (CompareStringOrdinal(szRegisteredParentAppId, -1, pszAppId, -1, 1) == 2
              || pszParentAppId && CompareStringOrdinal(szRegisteredParentAppId, -1, pszParentAppId, -1, 1) == 2)) )
          {
            ++*pcDuplicates;
          }
          ++v12;
        }
        while ( v9 >= 0 );
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v9;
}
