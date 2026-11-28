/*
 * XREFs of ?get_StartLocation@CFileSavePickerUIInternal@@UEAAJPEAW4StartLocation@Provider@Pickers@Storage@Windows@@@Z @ 0x180397180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038E7A0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFileSavePickerUIInternal::get_StartLocation(
        CFileSavePickerUIInternal *this,
        Windows::Storage::Pickers::Provider::StartLocation *pValue)
{
  int v3; // ebx
  Microsoft::WRL::WeakRef wp; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::WeakRef *p_wp; // [rsp+58h] [rbp+20h]

  spView.ptr_ = 0LL;
  p_wp = &wp;
  wp.ptr_ = (IWeakReference *)this->CFileSavePickerUIBase::Microsoft::WRL::Implements<Windows::Storage::Pickers::Provider::IFileSavePickerUI,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IFileSavePickerUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IFileSavePickerEventSink>,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IFileSavePickerEventSink>,Microsoft::WRL::Details::Nil>,1,0>::IFileSavePickerEventSink::IInspectable::IUnknown::__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&wp);
  v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (Microsoft::WRL::WeakRef)&wp,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView);
  if ( v3 >= 0 )
    v3 = spView.ptr_->GetStartLocation(spView.ptr_, pValue);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
  return (unsigned int)v3;
}
