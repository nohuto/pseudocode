/*
 * XREFs of ?_EnsureSinkRegistered@CFileSavePickerUIBase@@IEAAJXZ @ 0x180396CCC
 * Callers:
 *     ?add_FileNameChanged@CFileSavePickerUIBase@@UEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180396E40 (-add_FileNameChanged@CFileSavePickerUIBase@@UEAAJPEAU-$ITypedEventHandler@PEAVFileSavePickerUI@P.c)
 *     ?add_TargetFileRequested@CFileSavePickerUIBase@@UEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180396F00 (-add_TargetFileRequested@CFileSavePickerUIBase@@UEAAJPEAU-$ITypedEventHandler@PEAVFileSavePicker.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038E7A0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFileSavePickerUIBase::_EnsureSinkRegistered(CFileSavePickerUIBase *this)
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
      v2 = spView.ptr_->SetFileSavePickerEventSink(
             spView.ptr_,
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IFileSavePickerEventSink>,Microsoft::WRL::Details::Nil>,1,0>);
      if ( v2 >= 0 )
        this->_fSinkRegistered = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
  }
  return (unsigned int)v2;
}
