/*
 * XREFs of ?TryAcquireFrame@DDAScreenCapture@@AEAAJPEAUDXGI_OUTDUPL_FRAME_INFO@@PEAPEAUIDXGIResource@@@Z @ 0x180372914
 * Callers:
 *     ?GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBitmapSource@@@Z @ 0x180371CE4 (-GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBit.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsScreenDRMProtected@DDAScreenCapture@@AEAAJPEA_N@Z @ 0x180372848 (-IsScreenDRMProtected@DDAScreenCapture@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall DDAScreenCapture::TryAcquireFrame(
        DDAScreenCapture *this,
        DXGI_OUTDUPL_FRAME_INFO *frameInfo,
        IDXGIResource **desktopResource)
{
  HRESULT v6; // eax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  bool isScreenDRMProtected; // [rsp+58h] [rbp+20h] BYREF

  isScreenDRMProtected = 0;
  v6 = DDAScreenCapture::IsScreenDRMProtected(this, &isScreenDRMProtected);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xD8u,
      "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      v6);
  if ( isScreenDRMProtected )
    return 2147942405LL;
  v8 = this->m_deskDupl.ptr_->AcquireNextFrame(this->m_deskDupl.ptr_, 500u, frameInfo, desktopResource);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xDDu,
      "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      v8);
  return v9;
}
