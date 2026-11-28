/*
 * XREFs of ?OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z @ 0x18005AA80
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x1800FEB0C (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ?SetCurrentView@FullScreenPositioner@@UEAAXPEAUIApplicationView@@@Z @ 0x18005B300 (-SetCurrentView@FullScreenPositioner@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18005B4B0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ?IsModeActive@HotkeyHandler@@UEAA_NXZ @ 0x180069570 (-IsModeActive@HotkeyHandler@@UEAA_NXZ.c)
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x18008AA20 (-GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CShellSnapComponent::OnHotkey(CShellSnapComponent *this, unsigned int a2, int a3)
{
  HWND ForegroundWindow; // rbp
  HotkeyHandler *v7; // rcx
  __int64 (*v8)(void); // rax
  char IsModeActive; // al
  CApplicationViewManager *v10; // rsi
  __int64 (__fastcall *v11)(CApplicationViewManager *__hidden, HWND, struct IApplicationView **); // rax
  int ViewForHwnd; // eax
  FullScreenPositioner *v13; // rcx
  void (__fastcall *v14)(FullScreenPositioner *__hidden, struct IApplicationView *); // rax
  __int64 v15; // rcx
  void (__fastcall *v16)(__int64, _QWORD, _QWORD, _QWORD); // rax
  struct IApplicationView *v17; // [rsp+68h] [rbp+20h] BYREF

  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow )
  {
    v7 = (HotkeyHandler *)*((_QWORD *)this + 5);
    v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 32LL);
    if ( (char *)v8 == (char *)HotkeyHandler::IsModeActive )
      IsModeActive = HotkeyHandler::IsModeActive(v7);
    else
      IsModeActive = v8();
    if ( !IsModeActive )
    {
      v17 = 0LL;
      v10 = (CApplicationViewManager *)*((_QWORD *)this + 3);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
      v11 = *(__int64 (__fastcall **)(CApplicationViewManager *__hidden, HWND, struct IApplicationView **))(*(_QWORD *)v10 + 48LL);
      if ( v11 == CApplicationViewManager::GetViewForHwnd )
        ViewForHwnd = CApplicationViewManager::GetViewForHwnd(v10, ForegroundWindow, &v17);
      else
        ViewForHwnd = v11(v10, ForegroundWindow, &v17);
      if ( ViewForHwnd < 0 )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
        return;
      }
      v13 = (FullScreenPositioner *)*((_QWORD *)this + 5);
      v14 = *(void (__fastcall **)(FullScreenPositioner *__hidden, struct IApplicationView *))(*(_QWORD *)v13 + 40LL);
      if ( v14 == FullScreenPositioner::SetCurrentView )
        FullScreenPositioner::SetCurrentView(v13, v17);
      else
        v14(v13, v17);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
    }
    v15 = *((_QWORD *)this + 5);
    v16 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL);
    if ( (char *)v16 == (char *)HotkeyHandler::HandleHotkey )
      HotkeyHandler::HandleHotkey(v15, HIWORD(a3), (unsigned __int16)a3, a2);
    else
      v16(v15, HIWORD(a3), (unsigned __int16)a3, a2);
  }
}
