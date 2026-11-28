/*
 * XREFs of ??0ElementDragData@@QEAA@XZ @ 0x18033A218
 * Callers:
 *     ??$MakeAndInitialize@VElementDragData@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@AEAPEAU3@AEAPEAUIUnknown@@AEBUDragMetrics@@AEAW4DragEffects@@@Details@WRL@Microsoft@@YAJPEAPEAVElementDragData@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@2AEAPEAUIUnknown@@AEBUDragMetrics@@AEAW4DragEffects@@@Z @ 0x180339FC8 (--$MakeAndInitialize@VElementDragData@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingVi.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092048 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ElementDragData::ElementDragData(ElementDragData *this, __int64 a2, bool a3)
{
  this->refcount_ = 1;
  this->__vftable = (ElementDragData_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewDragData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (ElementDragData_vtbl *)ElementDragData::`vftable';
  this->m_thumbnailFactory.ptr_ = 0LL;
  this->m_sourceData.ptr_ = 0LL;
  this->m_sourceElement.ptr_ = 0LL;
  this->m_rootElement.ptr_ = 0LL;
  this->m_dragVisual.ptr_ = 0LL;
  this->m_dragOffset = 0LL;
  this->m_dragStartPoint = 0LL;
  *(_QWORD *)&this->m_internalDragRect.left = 0LL;
  *(_QWORD *)&this->m_internalDragRect.right = 0LL;
  *(_QWORD *)&this->m_dragButton = 0LL;
  *(_QWORD *)&this->m_lastEvent._ptPixel.y = 0LL;
  *(_QWORD *)&this->m_lastEvent._ptHimetric.y = 0LL;
  this->m_dragMetrics.externalDragOffset = 0LL;
  this->m_dragEffects = None;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &this->m_activity,
    "DragSwitchItem",
    a3);
  this->m_activity.__vftable = (MultitaskingViewTelemetry::DragSwitchItem_vtbl *)MultitaskingViewTelemetry::DragSwitchItem::`vftable';
  this->m_dragState = Starting;
}
