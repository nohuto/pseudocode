/*
 * XREFs of CDBurn_GetDefaultRecorderDriveLetter @ 0x180239E30
 * Callers:
 *     ?GetRecorderDriveLetter@CCDBurn@@UEAAJPEAGI@Z @ 0x18022C310 (-GetRecorderDriveLetter@CCDBurn@@UEAAJPEAGI@Z.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802366B8 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_CanSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180272910 (-_CanSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180275A80 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

signed int __fastcall CDBurn_GetDefaultRecorderDriveLetter(LPWSTR pszRoot, unsigned int a2)
{
  signed int result; // eax
  bool v4; // sf
  DWORD v5; // [rsp+30h] [rbp-18h] BYREF
  int iDrive; // [rsp+34h] [rbp-14h] BYREF

  result = -2147024809;
  if ( a2 >= 4 )
  {
    v5 = 4;
    result = SHGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
               L"DriveIndex",
               0LL,
               &iDrive,
               &v5);
    v4 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v4 = result < 0;
    }
    if ( !v4 )
    {
      PathBuildRootW(pszRoot, iDrive);
      return *pszRoot == 0 ? 0x80004005 : 0;
    }
  }
  return result;
}
