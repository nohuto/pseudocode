/*
 * XREFs of ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x1804E03B8
 * Callers:
 *     _lambda_6677f3d8435c461fb27a6599180d5e38_::operator() @ 0x1803CCF94 (_lambda_6677f3d8435c461fb27a6599180d5e38_--operator().c)
 * Callees:
 *     ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1804E0728 (-_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x1804E0A30 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x1804E0C34 (-_ShowProtectedContentMessage@CScreenShooter@@CAJXZ.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1804E0F40 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::TakeWindowScreenshotBlocking(
        IUnknown *punkSite,
        const wchar_t *pszScreenshotPath,
        HWND hwnd)
{
  unsigned int v3; // edi
  HWND DesktopWindow; // rbx
  int v7; // eax
  HBITMAP__ *obj; // rbx
  CAutoHandle<HBITMAP__ *> shbmScreen; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  DesktopWindow = hwnd;
  if ( !hwnd )
    DesktopWindow = GetDesktopWindow();
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    if ( CScreenShooter::_IsCapturable(DesktopWindow, punkSite) )
    {
      shbmScreen._obj = 0LL;
      v7 = CScreenShooter::_TakeScreenshot(DesktopWindow, &shbmScreen._obj);
      obj = shbmScreen._obj;
      v3 = v7;
      if ( v7 >= 0 )
        v3 = CScreenShooter::_SaveToFile(shbmScreen._obj, pszScreenshotPath);
      if ( obj )
        DeleteObject(obj);
    }
    else
    {
      return (unsigned int)CScreenShooter::_ShowProtectedContentMessage();
    }
  }
  return v3;
}
