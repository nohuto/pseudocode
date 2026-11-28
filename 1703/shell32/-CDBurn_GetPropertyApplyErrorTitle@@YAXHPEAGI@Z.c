/*
 * XREFs of ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z @ 0x1801A9B84
 * Callers:
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x1801B38E4 (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z @ 0x1802D6B94 (-_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetDrivePathForDisplay@@YAJHPEAGI@Z @ 0x1801AAFAC (-GetDrivePathForDisplay@@YAJHPEAGI@Z.c)
 */

void __fastcall CDBurn_GetPropertyApplyErrorTitle(int iDrive, unsigned __int16 *a2)
{
  unsigned int v4; // r8d
  WCHAR pszRoot[8]; // [rsp+20h] [rbp-78h] BYREF
  WCHAR Buffer[40]; // [rsp+30h] [rbp-68h] BYREF

  if ( a2 )
  {
    *a2 = 0;
    if ( LoadStringW(g_hinst, 0x314Du, Buffer, 40) )
    {
      if ( (int)GetDrivePathForDisplay(iDrive, pszRoot, v4) >= 0 )
        StringCchPrintfW(a2, 40LL, Buffer, pszRoot);
    }
  }
}
