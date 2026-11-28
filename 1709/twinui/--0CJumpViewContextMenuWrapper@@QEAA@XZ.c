/*
 * XREFs of ??0CJumpViewContextMenuWrapper@@QEAA@XZ @ 0x1802B2BA4
 * Callers:
 *     ??$MakeAndInitialize@VCJumpViewContextMenuWrapper@@UIJumpViewContextMenuWrapper@@PEAUIContextMenu@@@Details@WRL@Microsoft@@YAJPEAPEAUIJumpViewContextMenuWrapper@@$$QEAPEAUIContextMenu@@@Z @ 0x1802B2934 (--$MakeAndInitialize@VCJumpViewContextMenuWrapper@@UIJumpViewContextMenuWrapper@@PEAUIContextMen.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CJumpViewContextMenuWrapper::CJumpViewContextMenuWrapper(CJumpViewContextMenuWrapper *this)
{
  Microsoft::WRL::Details::ModuleBase *v2; // rcx

  this->CSTARequiringThreadRefTaker::__vftable = (CJumpViewContextMenuWrapper_vtbl *)CThreadRefTaker::`vftable';
  SHGetThreadRef(&this->_punkThreadRef);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IJumpViewContextMenuWrapper,IObjectWithSite>::IJumpViewContextMenuWrapper::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpViewContextMenuWrapper,IObjectWithSite>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpViewContextMenuWrapper,IObjectWithSite>::`vftable'{for `IJumpViewContextMenuWrapper'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpViewContextMenuWrapper,IObjectWithSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>'};
  this->refcount_ = 1;
  if ( v2 )
    v2->IncrementObjectCount(v2);
  this->CSTARequiringThreadRefTaker::__vftable = (CJumpViewContextMenuWrapper_vtbl *)CJumpViewContextMenuWrapper::`vftable';
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IJumpViewContextMenuWrapper,IObjectWithSite>::IJumpViewContextMenuWrapper::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpViewContextMenuWrapper,IObjectWithSite>_vtbl *)CJumpViewContextMenuWrapper::`vftable'{for `IJumpViewContextMenuWrapper'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>_vtbl *)CJumpViewContextMenuWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>'};
  this->m_contextMenu.ptr_ = 0LL;
}
