/*
 * XREFs of ?GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z @ 0x180095B00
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
 *     <none>
 */

__int64 __fastcall CImmersiveApplicationWindow::GetNativeWindow(CImmersiveApplicationWindow *this, HWND *a2)
{
  unsigned int v3; // edi
  __int64 v5; // rbx

  v3 = 0;
  *a2 = 0LL;
  v5 = *((_QWORD *)this + 2);
  SetLastError(0);
  if ( (unsigned int)IsWindowInDestroy(v5) || GetLastError() == 1400 )
    return (unsigned int)-2147023496;
  else
    *a2 = (HWND)*((_QWORD *)this + 2);
  return v3;
}
