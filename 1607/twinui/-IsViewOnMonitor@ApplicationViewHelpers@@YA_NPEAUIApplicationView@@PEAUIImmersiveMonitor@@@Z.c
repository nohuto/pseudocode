/*
 * XREFs of ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180033F00
 * Callers:
 *     ?GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x180033C90 (-GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonit.c)
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x18005B0A0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 *     ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180303F30 (-DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONI.c)
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180381528 (-FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180072A80 (-IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     ?GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009DBC0 (-GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ApplicationViewHelpers::IsViewOnMonitor(
        ApplicationViewHelpers *this,
        struct IApplicationView *a2,
        struct IImmersiveMonitor *a3)
{
  char v4; // bl
  int (*v6)(CWin32ApplicationView *__hidden, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  __int64 (__fastcall *v8)(CImmersiveMonitor *__hidden, struct IImmersiveMonitor *, int *); // rax
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v13; // [rsp+30h] [rbp+8h] BYREF
  struct IImmersiveMonitor *v14; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v6 = *(int (**)(CWin32ApplicationView *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)this + 56LL);
  if ( (char *)v6 == (char *)CWinRTApplicationView::GetMonitor )
  {
    Monitor = CWinRTApplicationView::GetMonitor(this, &v14);
  }
  else if ( v6 == CWin32ApplicationView::GetMonitor )
  {
    Monitor = CWin32ApplicationView::GetMonitor(this, &v14);
  }
  else
  {
    Monitor = ((__int64 (__fastcall *)(ApplicationViewHelpers *, struct IImmersiveMonitor **))v6)(this, &v14);
  }
  if ( Monitor < 0 )
  {
    v10 = 146LL;
LABEL_16:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)(unsigned int)Monitor,
      v11);
    goto LABEL_9;
  }
  v8 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 96LL);
  if ( v8 == CImmersiveMonitor::IsEqual )
    Monitor = CImmersiveMonitor::IsEqual(a2, v14, &v13);
  else
    Monitor = v8(a2, v14, &v13);
  if ( Monitor < 0 )
  {
    v10 = 147LL;
    goto LABEL_16;
  }
  if ( v13 )
    v4 = 1;
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v4;
}
