/*
 * XREFs of ?OnShellTrackedWindowPosChanged@TabletModePositionerManager@@UEAAXPEAUIApplicationView@@HKUtagRECT@@@Z @ 0x180009BE0
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x1800FEB0C (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x180059D60 (-ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z.c)
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModePositionerManager::OnShellTrackedWindowPosChanged(
        TabletModePositionerManager *this,
        struct IApplicationView *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagRECT *a5)
{
  __int64 (__fastcall *v8)(CWinRTApplicationView *__hidden, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  HRESULT Service; // eax
  void (*v11)(TabletModePositioner *__hidden, struct IApplicationView *, int, struct tagRECT *__struct_ptr, unsigned int); // rax
  unsigned int v12; // [rsp+20h] [rbp-30h]
  void *ppvOut[2]; // [rsp+30h] [rbp-20h] BYREF
  struct tagRECT v14; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  IUnknown *punk; // [rsp+68h] [rbp+18h] BYREF

  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  v8 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 56LL);
  if ( v8 == CWinRTApplicationView::GetMonitor )
    Monitor = CWinRTApplicationView::GetMonitor(a2, (struct IImmersiveMonitor **)&punk);
  else
    Monitor = v8(a2, (struct IImmersiveMonitor **)&punk);
  if ( Monitor < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB1,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
      (const char *)(unsigned int)Monitor,
      v12);
  }
  else
  {
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    Service = IUnknown_QueryService(
                punk,
                &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                &GUID_bfb5cdb3_5571_4e1f_9541_a1e9fa66b59a,
                ppvOut);
    if ( Service < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB4,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
        (const char *)(unsigned int)Service,
        v12);
    }
    else
    {
      v14 = *a5;
      v11 = *(void (**)(TabletModePositioner *__hidden, struct IApplicationView *, int, struct tagRECT *__struct_ptr, unsigned int))(*(_QWORD *)ppvOut[0] + 24LL);
      if ( v11 == TabletModePositioner::ShellTrackedWindowPosChanged )
        TabletModePositioner::ShellTrackedWindowPosChanged((TabletModePositioner *)ppvOut[0], a2, a3, &v14, a4);
      else
        ((void (__fastcall *)(void *, struct IApplicationView *, _QWORD, struct tagRECT *, unsigned int))v11)(
          ppvOut[0],
          a2,
          a3,
          &v14,
          a4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
}
