/*
 * XREFs of ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x180282E4C
 * Callers:
 *     ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z @ 0x1802829D0 (--$MakeAndInitialize@VCActivationErrorPopupHost@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActivatio.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CActivationErrorPopupHost *__fastcall CActivationErrorPopupHost::CActivationErrorPopupHost(
        CActivationErrorPopupHost *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  *(_QWORD *)this = &CSTARequiringThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 1);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 7) = 1;
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CActivationErrorPopupHost::`vftable'{for `CSTARequiringThreadRefTaker'};
  *((_QWORD *)this + 2) = &CActivationErrorPopupHost::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  return this;
}
