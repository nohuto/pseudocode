/*
 * XREFs of ?_EnsureSinkRegistered@CCachedFileUpdaterUI@@AEAAJXZ @ 0x180399E98
 * Callers:
 *     ?add_FileUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18039A200 (-add_FileUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAU-$ITypedEventHandler@PEAVCachedFileUpdat.c)
 *     ?add_UIRequested@CCachedFileUpdaterUI@@UEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18039A260 (-add_UIRequested@CCachedFileUpdaterUI@@UEAAJPEAU-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Pro.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038E7A0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCachedFileUpdaterUI::_EnsureSinkRegistered(CCachedFileUpdaterUI *this)
{
  signed int v2; // ebx
  Microsoft::WRL::WeakRef wp; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::WeakRef *p_wp; // [rsp+50h] [rbp+18h]

  v2 = !this->_fSinkRegistered ? 0x80004005 : 0;
  if ( !this->_fSinkRegistered )
  {
    spView.ptr_ = 0LL;
    p_wp = &wp;
    wp.ptr_ = this->_wpView.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&wp);
    v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
           (Microsoft::WRL::WeakRef)&wp,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView);
    if ( v2 >= 0 )
    {
      v2 = spView.ptr_->SetCachedFileUpdaterEventSink(
             spView.ptr_,
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>,Microsoft::WRL::Details::Nil> >,1,0>);
      if ( v2 >= 0 )
        this->_fSinkRegistered = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
  }
  return (unsigned int)v2;
}
