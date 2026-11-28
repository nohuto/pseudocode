/*
 * XREFs of ??0ViewUnpinVerb@@QEAA@XZ @ 0x1805B722C
 * Callers:
 *     ??$MakeAndInitialize@VViewUnpinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@56@@Details@WRL@Microsoft@@YAJPEAPEAUIViewPinUnpinVerb@@AEAU_GUID@@1AEAV?$ComPtr@UIVisualElementEnumerator@@@12@AEAV?$ComPtr@UITileManager@@@12@@Z @ 0x1805B6A74 (--$MakeAndInitialize@VViewUnpinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV-$ComPtr@UIVisualE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

ViewUnpinVerb *__fastcall ViewUnpinVerb::ViewUnpinVerb(ViewUnpinVerb *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  ViewUnpinVerb *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IViewPinUnpinVerb,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &ViewUnpinVerb::`vftable';
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  return result;
}
