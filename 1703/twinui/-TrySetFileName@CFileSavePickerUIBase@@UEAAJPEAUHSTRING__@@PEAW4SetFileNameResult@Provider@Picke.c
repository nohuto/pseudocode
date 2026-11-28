/*
 * XREFs of ?TrySetFileName@CFileSavePickerUIBase@@UEAAJPEAUHSTRING__@@PEAW4SetFileNameResult@Provider@Pickers@Storage@Windows@@@Z @ 0x180396C10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038E7A0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFileSavePickerUIBase::TrySetFileName(
        CFileSavePickerUIBase *this,
        HSTRING__ *value,
        Windows::Storage::Pickers::Provider::SetFileNameResult *pResult)
{
  int v5; // ebx
  HRESULT v6; // eax
  Microsoft::WRL::WeakRef wp; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::WeakRef *p_wp; // [rsp+68h] [rbp+20h]

  *pResult = SetFileNameResult_Succeeded;
  spView.ptr_ = 0LL;
  p_wp = &wp;
  wp.ptr_ = this->_wpView.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&wp);
  v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (Microsoft::WRL::WeakRef)&wp,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView);
  if ( v5 < 0 )
    goto LABEL_9;
  v6 = spView.ptr_->SetSaveFileName(spView.ptr_, value);
  v5 = v6;
  switch ( v6 )
  {
    case -2147024891:
      *pResult = SetFileNameResult_Unavailable;
      goto LABEL_8;
    case -2147024809:
      *pResult = SetFileNameResult_NotAllowed;
LABEL_8:
      v5 = 0;
      break;
    case 0:
      *pResult = SetFileNameResult_Succeeded;
      break;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
  return (unsigned int)v5;
}
