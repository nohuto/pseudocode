/*
 * XREFs of ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18027CDC8
 * Callers:
 *     ?GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ @ 0x180190CA0 (-GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CLogonShowEmail@DataModel@SystemSettings@@UEAA_NXZ @ 0x1802080E0 (-GetValue@CLogonShowEmail@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     LocalFree_0 @ 0x180019C86 (LocalFree_0.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x1800AAA98 (-ResultFromWin32Bool@@YAJH@Z.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18021EC8C (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 */

__int64 __fastcall OpenSystemDataRegistryPathForCurrentUser(const unsigned __int16 *a1, HKEY *a2)
{
  int CurrentUserSid; // ebx
  BOOL v4; // eax
  LSTATUS v5; // eax
  LPWSTR StringSid; // [rsp+40h] [rbp-238h] BYREF
  PSID Sid; // [rsp+48h] [rbp-230h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0LL;
  CurrentUserSid = GetCurrentUserSid(&Sid);
  if ( CurrentUserSid >= 0 )
  {
    v4 = ConvertSidToStringSidW(Sid, &StringSid);
    CurrentUserSid = ResultFromWin32Bool(v4);
    if ( CurrentUserSid >= 0 )
    {
      CurrentUserSid = StringCchPrintfW(
                         (wchar_t *)SubKey,
                         260LL,
                         L"%s\\%s\\%s\\%s",
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
                         StringSid,
                         L"AnyoneRead",
                         &PreviousValue);
      if ( CurrentUserSid >= 0 )
      {
        v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, a2);
        CurrentUserSid = v5;
        if ( v5 > 0 )
          CurrentUserSid = (unsigned __int16)v5 | 0x80070000;
      }
      LocalFree_0(StringSid);
    }
    LocalFree_0(Sid);
  }
  return (unsigned int)CurrentUserSid;
}
