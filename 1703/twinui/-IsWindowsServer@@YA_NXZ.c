/*
 * XREFs of ?IsWindowsServer@@YA_NXZ @ 0x1800CBCC4
 * Callers:
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180064580 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180064864 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z @ 0x1801EDFA0 (-EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z.c)
 *     ?ProcessCommand@BroadcastDVRComponent@@UEAAJW4_BCASTDVR_COMMAND@@@Z @ 0x1801EFBE0 (-ProcessCommand@BroadcastDVRComponent@@UEAAJW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?SetCameraCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z @ 0x1801F0870 (-SetCameraCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z.c)
 *     ?SetMicrophoneCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z @ 0x1801F09E0 (-SetMicrophoneCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

bool __fastcall IsWindowsServer()
{
  DWORDLONG v0; // rax
  _OSVERSIONINFOEXW osvi; // [rsp+20h] [rbp-138h] BYREF

  osvi.dwOSVersionInfoSize = 284;
  memset(&osvi.dwMajorVersion, 0, 18);
  memset_0(&osvi.szCSDVersion[1], 0, 0xFEuLL);
  *(_DWORD *)&osvi.wServicePackMajor = 0;
  *(_DWORD *)&osvi.wSuiteMask = 0x10000;
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  return !VerifyVersionInfoW(&osvi, 0x80u, v0);
}
