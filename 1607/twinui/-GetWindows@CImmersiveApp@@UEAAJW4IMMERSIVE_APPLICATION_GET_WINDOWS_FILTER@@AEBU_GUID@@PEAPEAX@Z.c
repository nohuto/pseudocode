/*
 * XREFs of ?GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180099AA0
 * Callers:
 *     ?GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z @ 0x18005D9F0 (-GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?v_GetNativeWindow@CWinRTApplicationView@@EEAAJPEAPEAUHWND__@@@Z @ 0x18005DB40 (-v_GetNativeWindow@CWinRTApplicationView@@EEAAJPEAPEAUHWND__@@@Z.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180091778 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18009387C (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?SwitchTo@CWinRTApplicationView@@UEAAJXZ @ 0x18009F8C0 (-SwitchTo@CWinRTApplicationView@@UEAAJXZ.c)
 *     _lambda_df1e69b06d7aecad624f38b6747681e2_::operator() @ 0x18012DA70 (_lambda_df1e69b06d7aecad624f38b6747681e2_--operator().c)
 *     ?GetAppDataForView@SizeConversionViewInfo@@AEAAJPEAUIApplicationView@@@Z @ 0x18012DDF8 (-GetAppDataForView@SizeConversionViewInfo@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_LoadTitleFromWinRTFrame@SwitchItem@@AEAAJPEAPEAG@Z @ 0x180145F8C (-_LoadTitleFromWinRTFrame@SwitchItem@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?GetWindowsInternal@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180098270 (-GetWindowsInternal@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@P.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::GetWindows(__int64 a1, unsigned int a2, _QWORD *a3, _QWORD *a4)
{
  _BYTE *v8; // rcx
  __int64 (__fastcall *v9)(_BYTE *, int, _QWORD *, _QWORD *); // rax
  unsigned int WindowsInternal; // eax
  unsigned int v11; // ebx

  *a4 = 0LL;
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v8 = (_BYTE *)(a1 + 8);
  v9 = *(__int64 (__fastcall **)(_BYTE *, int, _QWORD *, _QWORD *))(*(_QWORD *)(a1 + 8) + 352LL);
  if ( v9 == CImmersiveApp::GetWindowsInternal )
    WindowsInternal = CImmersiveApp::GetWindowsInternal(v8, a2, a3, a4);
  else
    WindowsInternal = v9(v8, a2, a3, a4);
  v11 = WindowsInternal;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return v11;
}
