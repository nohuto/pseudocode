/*
 * XREFs of ?CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A60B4
 * Callers:
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803A4710 (-QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSearchPaneBrokerWrapper@@V1@AEAPEAUISearchControlBroker@@@Details@WRL@Microsoft@@YAJPEAPEAVCSearchPaneBrokerWrapper@@AEAPEAUISearchControlBroker@@@Z @ 0x1803A5EB0 (--$MakeAndInitialize@VCSearchPaneBrokerWrapper@@V1@AEAPEAUISearchControlBroker@@@Details@WRL@Mic.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper_CreateInstance(
        ISearchControlBroker *pImplementation,
        const _GUID *riid,
        void **ppvObject)
{
  int v5; // ebx
  ISearchControlBroker *v7; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CSearchPaneBrokerWrapper> spBroker; // [rsp+40h] [rbp+18h] BYREF

  v7 = pImplementation;
  *ppvObject = 0LL;
  spBroker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBroker);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CSearchPaneBrokerWrapper,CSearchPaneBrokerWrapper,ISearchControlBroker * &>(
         (ITaskService ***)&spBroker,
         (ITaskService **)&v7);
  if ( v5 >= 0 )
    v5 = spBroker.ptr_->QueryInterface(spBroker.ptr_, riid, ppvObject);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBroker);
  return (unsigned int)v5;
}
