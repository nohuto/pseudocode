/*
 * XREFs of ?CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@PEAUHMONITOR__@@@Z @ 0x180371C00
 * Callers:
 *     ?GetScreenCaptureInternal@PenWorkspaceScreenCaptureBroker@@AEAAJPEAUHMONITOR__@@PEAPEAUIStream@@PEAPEAUIWICBitmapSource@@@Z @ 0x18036E048 (-GetScreenCaptureInternal@PenWorkspaceScreenCaptureBroker@@AEAAJPEAUHMONITOR__@@PEAPEAUIStream@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ??_GDDAScreenCapture@@QEAAPEAXI@Z @ 0x18036DEEC (--_GDDAScreenCapture@@QEAAPEAXI@Z.c)
 *     ?Initialize@DDAScreenCapture@@AEAAJXZ @ 0x1803722A0 (-Initialize@DDAScreenCapture@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DDAScreenCapture::CreateInstance(DDAScreenCapture **result, HMONITOR__ *targetMonitor)
{
  DDAScreenCapture *v4; // rax
  DDAScreenCapture *v5; // rdi
  DDAScreenCapture *v6; // rbx
  HRESULT v7; // eax
  unsigned int v8; // esi
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (DDAScreenCapture *)operator new(0x88uLL);
  v5 = v4;
  if ( v4 )
  {
    v4->m_deskDupl.ptr_ = 0LL;
    v4->m_device.ptr_ = 0LL;
    v4->m_deviceContext.ptr_ = 0LL;
    v4->m_output.ptr_ = 0LL;
    v4->m_targetMonitor = targetMonitor;
    memset_0(&v4->m_outputDesc, 0, sizeof(v4->m_outputDesc));
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5;
  v7 = DDAScreenCapture::Initialize(v5);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v6 = 0LL;
    *result = v5;
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x18u,
      "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      v7);
  }
  if ( v6 )
    DDAScreenCapture::`scalar deleting destructor'(v6);
  return v8;
}
