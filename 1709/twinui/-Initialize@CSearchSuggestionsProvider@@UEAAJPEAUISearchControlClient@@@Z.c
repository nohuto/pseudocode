/*
 * XREFs of ?Initialize@CSearchSuggestionsProvider@@UEAAJPEAUISearchControlClient@@@Z @ 0x1803A5150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::Initialize(
        CSearchSuggestionsProvider *this,
        ISearchControlClient *pClient)
{
  Microsoft::WRL::ComPtr<ITaskService> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (ISearchControlClient *)this->_spszPackageFamilyName._cchStringData != pClient )
  {
    if ( pClient )
      pClient->AddRef(pClient);
    v5.ptr_ = (ITaskService *)this->_spszPackageFamilyName._cchStringData;
    this->_spszPackageFamilyName._cchStringData = (unsigned __int64)pClient;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return 0LL;
}
