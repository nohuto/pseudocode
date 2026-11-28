/*
 * XREFs of ??0ViewPinVerb@@QEAA@XZ @ 0x1805B71A4
 * Callers:
 *     ??$MakeAndInitialize@VViewPinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@56@@Details@WRL@Microsoft@@YAJPEAPEAUIViewPinUnpinVerb@@AEAU_GUID@@1AEAV?$ComPtr@UIVisualElementEnumerator@@@12@AEAV?$ComPtr@UITileManager@@@12@@Z @ 0x1805B692C (--$MakeAndInitialize@VViewPinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV-$ComPtr@UIVisualEle.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

ViewPinVerb *__fastcall ViewPinVerb::ViewPinVerb(ViewPinVerb *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  ViewPinVerb *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IViewPinUnpinVerb,IViewPinVerb,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IViewPinUnpinVerb'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IViewPinUnpinVerb,IViewPinVerb,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IViewPinVerb,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &ViewPinVerb::`vftable'{for `IViewPinUnpinVerb'};
  *((_QWORD *)this + 1) = &ViewPinVerb::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IViewPinVerb,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return result;
}
