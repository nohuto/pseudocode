/*
 * XREFs of ?GetAumId@OpenWithOptionsServiceProvider@@UEAAJPEAPEAG@Z @ 0x1801C7C10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall OpenWithOptionsServiceProvider::GetAumId(OpenWithOptionsServiceProvider *this, wchar_t **aumId)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithOpenWithFlags,Microsoft::WRL::Details::InterfaceList<IObjectWithAumIdOrPidForOpenWith,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *v2; // r8
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IObjectWithOpenWithFlags,Microsoft::WRL::Details::InterfaceList<IObjectWithAumIdOrPidForOpenWith,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IObjectWithOpenWithFlags,Microsoft::WRL::Details::InterfaceList<IObjectWithAumIdOrPidForOpenWith,Microsoft::WRL::Details::Nil> > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IObjectWithOpenWithFlags,Microsoft::WRL::Details::InterfaceList<IObjectWithAumIdOrPidForOpenWith,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithOpenWithFlags,Microsoft::WRL::Details::InterfaceList<IObjectWithAumIdOrPidForOpenWith,Microsoft::WRL::Details::Nil> >,1,0>::IObjectWithOpenWithFlags::IUnknown::__vftable;
  v3 = -1LL;
  do
    ++v3;
  while ( *((_WORD *)&v2->QueryInterface + v3) );
  return _AllocStringWorker<CTCoAllocPolicy>(this, (unsigned int)aumId, (const wchar_t *)v2, v3, v5, aumId);
}
