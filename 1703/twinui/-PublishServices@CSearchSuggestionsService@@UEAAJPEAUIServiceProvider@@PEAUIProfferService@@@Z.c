/*
 * XREFs of ?PublishServices@CSearchSuggestionsService@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800B3F10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsService::PublishServices(
        CSearchSuggestionsService *this,
        IServiceProvider *__formal,
        IProfferService *pProfferService)
{
  return ((__int64 (__fastcall *)(IProfferService *, GUID *, unsigned __int64, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> *))pProfferService->ProfferService)(
           pProfferService,
           &CLSID_SearchSuggestionsService,
           (unsigned __int64)&this->_spunkSite & -(__int64)(this != (CSearchSuggestionsService *)16),
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>);
}
