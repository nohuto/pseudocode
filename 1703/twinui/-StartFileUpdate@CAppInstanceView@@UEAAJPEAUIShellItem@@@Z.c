/*
 * XREFs of ?StartFileUpdate@CAppInstanceView@@UEAAJPEAUIShellItem@@@Z @ 0x180385840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037B2A4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ @ 0x180387DB0 (-_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::StartFileUpdate(CAppInstanceView *this, IShellItem *pShellitem)
{
  int v4; // ebx
  unsigned int v5; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile> spStorageFile; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink> spSink; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile> *p_spStorageFile; // [rsp+68h] [rbp+38h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_AppInstanceView_StartFileUpdate_Info);
  v4 = 0;
  if ( this->m_shEvtCoreApplicationCreation._obj )
  {
    spSink.ptr_ = 0LL;
    p_spStorageFile = &spStorageFile;
    spStorageFile.ptr_ = (Windows::Storage::IStorageFile *)this->m_shEvtCoreApplicationCreation._obj;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spStorageFile);
    v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink>>>(
           (Microsoft::WRL::WeakRef)&spStorageFile,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink> >)&spSink);
    if ( v4 >= 0 )
    {
      v5 = 0;
      if ( !CAppInstanceView::_LocalFileUpdatesAllowed((CAppInstanceView *)((char *)this - 56)) )
        v5 = 64;
      spStorageFile.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageFile);
      v4 = CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage(
             pShellitem,
             v5,
             &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea,
             &spStorageFile,
             -2LL);
      if ( v4 >= 0 )
        v4 = spSink.ptr_->OnUpdateRequested(spSink.ptr_, spStorageFile.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageFile);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSink);
  }
  return (unsigned int)v4;
}
