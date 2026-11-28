/*
 * XREFs of ?ContextMenuInvoked@CGridTelemetryController@@UEAAXPEAUISwitchItem@@I@Z @ 0x180338080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SwitchItemClosed@AEA_K@MultitaskingViewTelemetry@@SAXAEA_K@Z @ 0x180337E8C (--$SwitchItemClosed@AEA_K@MultitaskingViewTelemetry@@SAXAEA_K@Z.c)
 *     ?_GetIndexOfItem@CGridTelemetryController@@AEAAJPEAUISwitchItem@@PEA_K@Z @ 0x180338318 (-_GetIndexOfItem@CGridTelemetryController@@AEAAJPEAUISwitchItem@@PEA_K@Z.c)
 */

void __fastcall CGridTelemetryController::ContextMenuInvoked(
        CGridTelemetryController *this,
        ISwitchItem *pSwitchItem,
        unsigned int commandId)
{
  unsigned __int64 itemIndex; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_spSwitchItemController.ptr_ )
  {
    if ( commandId == 13027 && CGridTelemetryController::_GetIndexOfItem(this, pSwitchItem, &itemIndex) >= 0 )
      MultitaskingViewTelemetry::SwitchItemClosed<unsigned __int64 &>((wil::details::static_lazy<WindowManagementLogging> *)&itemIndex);
    this->_spSwitchItemController.ptr_->ContextMenuInvoked(this->_spSwitchItemController.ptr_, pSwitchItem, commandId);
  }
}
