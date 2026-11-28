/*
 * XREFs of ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18001D0D0
 * Callers:
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x18001D494 (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z.c)
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x18001D6C4 (-AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z.c)
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x18001D82C (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z @ 0x18001DA3C (-RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x18001DAD0 (-RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18001DB70 (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 *     ?ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z @ 0x1802A0780 (-ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z.c)
 *     ?_ProcessEnsureMenuIsDismissedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6510 (-_ProcessEnsureMenuIsDismissedEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802A657C (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802A6830 (-_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?CancelToolPreviewDismissTimer@CInputDialExperienceManager@@UEAAJXZ @ 0x18001E5B0 (-CancelToolPreviewDismissTimer@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802A7694 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::_DismissMenu(InputDialMenuStateModel *this)
{
  IInputDialStateModelHandler *stateModelHandler; // rcx
  void (*CancelToolPreviewDismissTimer)(void); // rax
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x575u,
    "MenuDismissal");
  stateModelHandler = this->_stateModelHandler;
  CancelToolPreviewDismissTimer = (void (*)(void))stateModelHandler->CancelToolPreviewDismissTimer;
  if ( (char *)CancelToolPreviewDismissTimer == (char *)CInputDialExperienceManager::CancelToolPreviewDismissTimer )
    CInputDialExperienceManager::CancelToolPreviewDismissTimer((CInputDialExperienceManager *)stateModelHandler);
  else
    CancelToolPreviewDismissTimer();
  if ( this->_menuVisibility > (unsigned int)Dismissed )
  {
    InputDialMenuStateModel::_SetMenuVisibility(this, Dismissed);
    v5 = this->_stateModelHandler->AnimateOut(this->_stateModelHandler);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x57Au,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v5);
  }
  this->_isMenuPopulated = 0;
  return 0LL;
}
