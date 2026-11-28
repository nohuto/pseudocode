/*
 * XREFs of ?InvokeSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z @ 0x18030B9B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$SwitchItemInvoked@AEA_KH@MultitaskingViewTelemetry@@SAXAEA_K$$QEAH@Z @ 0x18030B7A0 (--$SwitchItemInvoked@AEA_KH@MultitaskingViewTelemetry@@SAXAEA_K$$QEAH@Z.c)
 *     ?_GetIndexOfItem@CGridTelemetryController@@AEAAJPEAUISwitchItem@@PEA_K@Z @ 0x18030BB64 (-_GetIndexOfItem@CGridTelemetryController@@AEAAJPEAUISwitchItem@@PEA_K@Z.c)
 */

void __fastcall CGridTelemetryController::InvokeSwitchItem(CGridTelemetryController *this, ISwitchItem *pSwitchItem)
{
  ISwitchItemController *ptr; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 itemIndex; // [rsp+40h] [rbp+18h] BYREF

  if ( CGridTelemetryController::_GetIndexOfItem(this, pSwitchItem, &itemIndex) >= 0 )
  {
    v5 = 0;
    MultitaskingViewTelemetry::SwitchItemInvoked<unsigned __int64 &,int>(&itemIndex, (unsigned int *)&v5);
  }
  ptr = this->_spSwitchItemController.ptr_;
  if ( ptr )
    ptr->InvokeSwitchItem(ptr, pSwitchItem);
}
