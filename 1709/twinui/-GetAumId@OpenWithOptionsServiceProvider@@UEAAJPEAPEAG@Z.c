/*
 * XREFs of ?GetAumId@OpenWithOptionsServiceProvider@@UEAAJPEAPEAG@Z @ 0x1801A53B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall OpenWithOptionsServiceProvider::GetAumId(OpenWithOptionsServiceProvider *this, wchar_t **aumId)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>_vtbl *v2; // r8
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::IServiceProvider::IUnknown::__vftable;
  v3 = -1LL;
  do
    ++v3;
  while ( *((_WORD *)&v2->QueryInterface + v3) );
  return _AllocStringWorker<CTCoAllocPolicy>(this, (unsigned int)aumId, (const wchar_t *)v2, v3, v5, aumId);
}
