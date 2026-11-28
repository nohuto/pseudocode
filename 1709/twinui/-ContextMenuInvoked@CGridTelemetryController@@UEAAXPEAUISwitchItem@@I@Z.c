/*
 * XREFs of ?ContextMenuInvoked@CGridTelemetryController@@UEAAXPEAUISwitchItem@@I@Z @ 0x18030B8F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$SwitchItemClosed@AEA_K@MultitaskingViewTelemetry@@SAXAEA_K@Z @ 0x18030B70C (--$SwitchItemClosed@AEA_K@MultitaskingViewTelemetry@@SAXAEA_K@Z.c)
 *     ?_GetIndexOfItem@CGridTelemetryController@@AEAAJPEAUISwitchItem@@PEA_K@Z @ 0x18030BB64 (-_GetIndexOfItem@CGridTelemetryController@@AEAAJPEAUISwitchItem@@PEA_K@Z.c)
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
