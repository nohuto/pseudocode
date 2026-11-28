/*
 * XREFs of ?OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z @ 0x18005AFE0
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x1800FEB0C (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISnappedWindowModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1800417AC (-InternalRelease@-$ComPtr@UISnappedWindowModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CommitTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@@Z @ 0x180042140 (-CommitTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@@Z.c)
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x18005AB94 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 *     ?IsModeActive@HotkeyHandler@@UEAA_NXZ @ 0x180069570 (-IsModeActive@HotkeyHandler@@UEAA_NXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CShellSnapComponent::OnWindowArrangementCompleted(
        CShellSnapComponent *this,
        struct IUnknown *a2,
        unsigned int a3)
{
  struct IApplicationView *v6; // rdx
  InputTracker *v7; // rcx
  void (__fastcall *v8)(InputTracker *, struct IUnknown *); // rax
  HotkeyHandler *v9; // rcx
  __int64 (*v10)(void); // rax
  char IsModeActive; // al
  HWND WindowForView; // rax
  int v13; // eax
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::WRL::ComPtr<ISnappedWindowModel>::InternalRelease((__int64 *)this + 4);
  if ( a3 )
  {
    if ( a3 - 1 <= 1 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10));
  }
  else
  {
    v7 = (InputTracker *)*((_QWORD *)this + 10);
    v8 = *(void (__fastcall **)(InputTracker *, struct IUnknown *))(*(_QWORD *)v7 + 32LL);
    if ( v8 == InputTracker::CommitTrackedInputTypeForApplication )
      InputTracker::CommitTrackedInputTypeForApplication(v7, a2);
    else
      v8(v7, a2);
    v9 = (HotkeyHandler *)*((_QWORD *)this + 5);
    v10 = *(__int64 (**)(void))(*(_QWORD *)v9 + 32LL);
    if ( (char *)v10 == (char *)HotkeyHandler::IsModeActive )
      IsModeActive = HotkeyHandler::IsModeActive(v9);
    else
      IsModeActive = v10();
    if ( !IsModeActive )
      (*(void (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6), a2);
  }
  WindowForView = ApplicationViewHelpers::GetWindowForView((ApplicationViewHelpers *)a2, v6);
  v13 = CShellSnapComponent::_SendAppSnapUnsnapEvent((__int64)this - 88, WindowForView, a3);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x24B,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v13,
      v14);
}
