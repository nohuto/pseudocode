/*
 * XREFs of ?GetScaleFactorForWindow@@YAJPEAUHWND__@@PEAI@Z @ 0x180023CE4
 * Callers:
 *     ?GetAppDataForView@SizeConversionViewInfo@@AEAAJPEAUIApplicationView@@@Z @ 0x180023558 (-GetAppDataForView@SizeConversionViewInfo@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetScaleFactorForWindow(HWND__ *hwnd, unsigned int *pScale)
{
  int SystemScaleFactorForWindow; // eax
  int OverrideScaleFactorForWindow; // r8d
  unsigned int overrideScale; // [rsp+38h] [rbp+10h] BYREF
  unsigned int windowScale; // [rsp+40h] [rbp+18h] BYREF

  *pScale = 100;
  SystemScaleFactorForWindow = GetSystemScaleFactorForWindow(hwnd, &windowScale);
  OverrideScaleFactorForWindow = SystemScaleFactorForWindow;
  if ( SystemScaleFactorForWindow >= 0 )
  {
    OverrideScaleFactorForWindow = GetOverrideScaleFactorForWindow(
                                     hwnd,
                                     &overrideScale,
                                     (unsigned int)SystemScaleFactorForWindow);
    if ( OverrideScaleFactorForWindow >= 0 )
      *pScale = windowScale * overrideScale / 0x64;
  }
  return (unsigned int)OverrideScaleFactorForWindow;
}
