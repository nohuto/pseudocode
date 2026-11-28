/*
 * XREFs of ?ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z @ 0x180322680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$TaskViewContextMenuInvoked@I@MultitaskingViewTelemetry@@SAX$$QEAI@Z @ 0x180322140 (--$TaskViewContextMenuInvoked@I@MultitaskingViewTelemetry@@SAX$$QEAI@Z.c)
 *     ?GetContextMenuOptionChosen@@YAII@Z @ 0x180322E9C (-GetContextMenuOptionChosen@@YAII@Z.c)
 *     ?HandlePinningCommand@AllUpViewController@@AEAAJPEAUISwitchItem@@I@Z @ 0x180322EF0 (-HandlePinningCommand@AllUpViewController@@AEAAJPEAUISwitchItem@@I@Z.c)
 *     ?HandleSnappingCommands@AllUpViewController@@AEAAJPEAUISwitchItem@@I@Z @ 0x1803230FC (-HandleSnappingCommands@AllUpViewController@@AEAAJPEAUISwitchItem@@I@Z.c)
 *     ?MoveItemToDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x180323710 (-MoveItemToDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z.c)
 *     ?MoveItemToNewDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x180323840 (-MoveItemToNewDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?CloseSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x180329010 (-CloseSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 */

void __fastcall AllUpViewController::ContextMenuInvoked(
        AllUpViewController *this,
        ISwitchItem *switchItem,
        unsigned int commandId)
{
  HRESULT v6; // eax
  unsigned int v7; // edx
  IVirtualDesktopPinnedApps *ptr; // rbx
  HRESULT v9; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int ContextMenuOptionChosen; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v12; // [rsp+68h] [rbp+20h] BYREF

  if ( commandId )
  {
    if ( commandId == 13027 )
    {
      CMultitaskingViewControllerBase::CloseSwitchItem(this, switchItem);
      goto LABEL_18;
    }
    if ( commandId == 13028 )
    {
      AllUpViewController::MoveItemToNewDesktop(this, switchItem);
      goto LABEL_18;
    }
    if ( commandId > 0x32E4 )
    {
      if ( commandId <= 0x32E7 )
      {
        v6 = AllUpViewController::HandleSnappingCommands(
               (AllUpViewController *)((char *)this - 16),
               switchItem,
               commandId);
        if ( v6 < 0 )
        {
          v7 = 426;
          goto LABEL_11;
        }
LABEL_18:
        ContextMenuOptionChosen = GetContextMenuOptionChosen(commandId);
        MultitaskingViewTelemetry::TaskViewContextMenuInvoked<unsigned int>(&ContextMenuOptionChosen);
        return;
      }
      if ( commandId <= 0x32E9 )
      {
        v6 = AllUpViewController::HandlePinningCommand(
               (AllUpViewController *)((char *)this - 16),
               switchItem,
               commandId);
        if ( v6 < 0 )
        {
          v7 = 431;
LABEL_11:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v7,
            "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
            v6);
          goto LABEL_18;
        }
        goto LABEL_18;
      }
    }
    ptr = this->m_virtualDesktopPinnedApps.ptr_;
    v12.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v9 = ((__int64 (__fastcall *)(IVirtualDesktopPinnedApps *, _QWORD, GUID *, Microsoft::WRL::ComPtr<ITaskService> *))ptr->PinAppID)(
           ptr,
           commandId - 13034,
           &GUID_8335a836_e567_41a4_8778_62f004524ceb,
           &v12);
    if ( v9 >= 0 )
      AllUpViewController::MoveItemToDesktop(this, switchItem, (IVirtualDesktopItem *)v12.ptr_);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1B5u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    goto LABEL_18;
  }
}
