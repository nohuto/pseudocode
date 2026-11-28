/*
 * XREFs of ?IsScreenDRMProtected@DDAScreenCapture@@AEAAJPEA_N@Z @ 0x180372848
 * Callers:
 *     ?TryAcquireFrame@DDAScreenCapture@@AEAAJPEAUDXGI_OUTDUPL_FRAME_INFO@@PEAPEAUIDXGIResource@@@Z @ 0x180372914 (-TryAcquireFrame@DDAScreenCapture@@AEAAJPEAUDXGI_OUTDUPL_FRAME_INFO@@PEAPEAUIDXGIResource@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopVisibleOnMonitor@DDAScreenCapture@@AEAAJPEA_N@Z @ 0x18037263C (-IsDesktopVisibleOnMonitor@DDAScreenCapture@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall DDAScreenCapture::IsScreenDRMProtected(DDAScreenCapture *this, bool *isScreenDRMProtected)
{
  HWND DesktopWindow; // rax
  int v5; // eax
  unsigned int v6; // edi
  bool v8; // al
  HRESULT IsDesktopVisibleOnMonitor; // eax
  int lockedParameter[6]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  bool isDesktopVisible; // [rsp+50h] [rbp+18h] BYREF
  int desktopProtected; // [rsp+58h] [rbp+20h] BYREF

  SystemParametersInfoW(0xAAu, 0, lockedParameter, 0);
  if ( lockedParameter[0] )
  {
    *isScreenDRMProtected = 0;
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    desktopProtected = 0;
    v5 = DRMIsWindowProtected(DesktopWindow, &desktopProtected);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xF4u,
        "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        v5);
      return v6;
    }
    v8 = desktopProtected != 0;
    *isScreenDRMProtected = desktopProtected != 0;
    if ( v8 )
    {
      isDesktopVisible = 0;
      IsDesktopVisibleOnMonitor = DDAScreenCapture::IsDesktopVisibleOnMonitor(this, &isDesktopVisible);
      if ( IsDesktopVisibleOnMonitor < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xFBu,
          "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
          IsDesktopVisibleOnMonitor);
      *isScreenDRMProtected = isDesktopVisible;
    }
  }
  return 0LL;
}
