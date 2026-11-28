/*
 * XREFs of ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@@Z @ 0x180392A1C
 * Callers:
 *     ?RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z @ 0x180391940 (-RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801C87D4 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?DeletePtr@?$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z @ 0x18037E848 (-DeletePtr@-$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038E7A0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ?AddPtr@?$CHashTable@XG@@QEAAJPEBGPEAX@Z @ 0x18039033C (-AddPtr@-$CHashTable@XG@@QEAAJPEBGPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_RemoveFromBasket(
        CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs> *this,
        HSTRING__ *hstrItemIdentifier)
{
  int Lpcwstr; // ebx
  void **v4; // r8
  unsigned __int8 *v5; // r9
  void *v6; // r8
  Windows::Internal::String v8; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+78h] [rbp+28h] BYREF
  const wchar_t *pszItemId; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+88h] [rbp+38h] BYREF

  v8._hstring = hstrItemIdentifier;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(&v8, &pszItemId);
  if ( Lpcwstr >= 0 && CHashTable<void,unsigned short>::DeletePtr(&this->_htItemIdsInBasket, pszItemId, v4, v5) >= 0 )
  {
    spView.ptr_ = 0LL;
    v9.ptr_ = (IAppLayoutItem *)this->_wpView.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
    Lpcwstr = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
                (Microsoft::WRL::WeakRef)&v9,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView);
    if ( Lpcwstr < 0 || (Lpcwstr = spView.ptr_->RemoveItemByTogglingSelection(spView.ptr_, pszItemId), Lpcwstr < 0) )
      CHashTable<void,unsigned short>::AddPtr(&this->_htItemIdsInBasket, pszItemId, v6);
    else
      Lpcwstr = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
  }
  return (unsigned int)Lpcwstr;
}
