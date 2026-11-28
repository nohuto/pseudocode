/*
 * XREFs of ?OnSaveFileNameChanged@CAppInstanceView@@UEAAJPEBG@Z @ 0x180383820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18018729C (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037B3F4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::OnSaveFileNameChanged(CAppInstanceView *this, const wchar_t *pszNewSaveFileName)
{
  Microsoft::WRL::WeakRef *p_wpFileSavePickerEventSink; // rcx
  int v4; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v6; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IFileSavePickerEventSink> spSink; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v8; // [rsp+58h] [rbp+20h]

  p_wpFileSavePickerEventSink = &this->_wpFileSavePickerEventSink;
  if ( pszNewSaveFileName )
  {
    v4 = Windows::Internal::String::_InitializeHelper(
           (Windows::Internal::String *)p_wpFileSavePickerEventSink,
           pszNewSaveFileName);
  }
  else
  {
    Windows::Internal::String::Release((Windows::Internal::String *)p_wpFileSavePickerEventSink);
    v4 = 0;
  }
  if ( v4 >= 0 && this->_shEvtActivationComplete._obj )
  {
    spSink.ptr_ = 0LL;
    v8 = &v6;
    v6.ptr_ = (IAppLayoutItem *)this->_shEvtActivationComplete._obj;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
    v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSavePickerEventSink>>>(
           (Microsoft::WRL::WeakRef)&v6,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSavePickerEventSink> >)&spSink);
    if ( v4 >= 0 )
      v4 = spSink.ptr_->OnFileNameChanged(spSink.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSink);
  }
  return (unsigned int)v4;
}
