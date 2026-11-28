/*
 * XREFs of ?CancelDrag@ElementDragData@@AEAAXXZ @ 0x18030DFBC
 * Callers:
 *     ??_E?$ExternalDragCallback@V_lambda_d6de005f52295972498d6004bc7f9486_@@@DragCallbackHelpers@@EEAAPEAXI@Z @ 0x18030DED0 (--_E-$ExternalDragCallback@V_lambda_d6de005f52295972498d6004bc7f9486_@@@DragCallbackHelpers@@EEA.c)
 *     ?KeyDown@ElementDragData@@UEAAXIW4ModifierKeys@@@Z @ 0x18030E6B0 (-KeyDown@ElementDragData@@UEAAXIW4ModifierKeys@@@Z.c)
 *     ?LostCapture@ElementDragData@@UEAAXXZ @ 0x18030E710 (-LostCapture@ElementDragData@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18015F488 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x18030E244 (-FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803F5840 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 */

void __fastcall ElementDragData::CancelDrag(ElementDragData *this)
{
  wil::ActivityThreadWatcher continuation; // [rsp+20h] [rbp-58h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->m_activity,
    &continuation);
  this->m_rootElement.ptr_->DragLeave(this->m_rootElement.ptr_);
  ElementDragData::FinishDrag(this, Volume);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&continuation);
}
