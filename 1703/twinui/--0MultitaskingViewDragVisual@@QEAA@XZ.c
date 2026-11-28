/*
 * XREFs of ??0MultitaskingViewDragVisual@@QEAA@XZ @ 0x18033F8D4
 * Callers:
 *     ??$MakeAndInitialize@VMultitaskingViewDragVisual@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@AEAPEAU3@AEBUCSize@Geometry@@AEAN@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewDragVisual@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@2AEBUCSize@Geometry@@AEAN@Z @ 0x18033F804 (--$MakeAndInitialize@VMultitaskingViewDragVisual@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMul.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MultitaskingViewDragVisual::MultitaskingViewDragVisual(MultitaskingViewDragVisual *this)
{
  this->refcount_ = 1;
  this->__vftable = (MultitaskingViewDragVisual_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewDragVisual,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (MultitaskingViewDragVisual_vtbl *)MultitaskingViewDragVisual::`vftable';
  this->m_sourceElement.ptr_ = 0LL;
  this->m_rootThumbnail.ptr_ = 0LL;
  this->m_contentThumbnail.ptr_ = 0LL;
  this->m_sourceVisual.ptr_ = 0LL;
  this->m_dragOffset = 0LL;
  this->m_contentSize = 0LL;
  this->m_contentSizeLimit = 0LL;
  this->m_currentPosition = 0LL;
}
