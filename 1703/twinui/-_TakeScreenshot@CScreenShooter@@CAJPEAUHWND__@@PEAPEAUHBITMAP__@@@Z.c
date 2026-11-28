/*
 * XREFs of ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1804E0F40
 * Callers:
 *     ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803F06C8 (-_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z @ 0x1804E0290 (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x1804E03B8 (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z @ 0x1804E01C4 (-Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z.c)
 *     ?_Grab@CScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z @ 0x1804E0590 (-_Grab@CScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::_TakeScreenshot(HWND hwnd, HBITMAP__ **phbm)
{
  int Error; // edi
  HBITMAP__ *obj; // rbx
  CAutoHandle<HBITMAP__ *> shbm; // [rsp+20h] [rbp-20h] BYREF
  Geometry::CRect rect; // [rsp+28h] [rbp-18h] BYREF

  *phbm = 0LL;
  rect = 0LL;
  if ( hwnd == GetDesktopWindow() )
  {
    rect.left = GetSystemMetrics(76);
    rect.top = GetSystemMetrics(77);
    rect.right = rect.left + GetSystemMetrics(78);
    rect.bottom = rect.top + GetSystemMetrics(79);
  }
  else if ( !GetWindowRect(hwnd, &rect) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  shbm._obj = 0LL;
  Error = CScreenShooter::_Grab(&rect, &shbm._obj);
  if ( Error < 0 )
  {
    obj = shbm._obj;
  }
  else
  {
    obj = 0LL;
    *phbm = shbm._obj;
  }
  CScreenshotVisualization::Show(&rect);
  if ( obj )
    DeleteObject(obj);
  return (unsigned int)Error;
}
