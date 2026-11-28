/*
 * XREFs of ?PointerMove@ElementDragData@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18033AEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801877A8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18033A5E4 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18033A61C (-DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

void __fastcall ElementDragData::PointerMove(ElementDragData *this, const MultitaskingViewPointerInputArgs *eventArgs)
{
  wil::ActivityThreadWatcher continuation; // [rsp+20h] [rbp-58h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&this->m_activity,
    &continuation);
  if ( this->m_dragState != (Cancelled|Completed)
    && (!this->m_lastEvent._inputType || *(_QWORD *)&this->m_lastEvent._ptPixel != *(_QWORD *)&eventArgs->_ptPixel) )
  {
    ElementDragData::DragOver(this, eventArgs);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&continuation);
}
