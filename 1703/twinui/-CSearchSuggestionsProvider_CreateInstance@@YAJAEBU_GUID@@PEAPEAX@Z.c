/*
 * XREFs of ?CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DA5BC
 * Callers:
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803D9E00 (-QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@@Details@WRL@Microsoft@@YAJPEAPEAUISearchControlBroker@@@Z @ 0x1803D9FE8 (--$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@@Details@WRL@Microsoft@.c)
 */

__int64 __fastcall CSearchSuggestionsProvider_CreateInstance(const _GUID *ppv, void **riid)
{
  int v3; // ebx
  Microsoft::WRL::ComPtr<ISearchControlBroker> spInstance; // [rsp+30h] [rbp+8h] BYREF

  *riid = 0LL;
  spInstance.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInstance);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CSearchSuggestionsProvider,ISearchControlBroker>(&spInstance.ptr_);
  if ( v3 >= 0 )
    v3 = spInstance.ptr_->QueryInterface(spInstance.ptr_, &GUID_1382fca2_6ff7_4775_b1af_87d3b3507e95, riid);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInstance);
  return (unsigned int)v3;
}
