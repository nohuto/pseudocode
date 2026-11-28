/*
 * XREFs of ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180399CAC
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180397CDC (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1801C9310 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileUpdateRequest::RuntimeClassInitialize(
        CFileUpdateRequest *this,
        Microsoft::WRL::WeakRef wpView,
        LOCAL_FILE_UPDATE_DISPOSITION localFileUpdateDisposition,
        IAppLayoutItem *pFile)
{
  IWeakReference *v8; // rsi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v9; // rcx
  void (*Release)(void); // rax
  int ShellItemFromStorageItem; // esi
  _ITEMIDLIST_ABSOLUTE *v12; // r9
  const wchar_t *StringRawBuffer; // rax
  unsigned __int64 v14; // rcx
  IWeakReference_vtbl *v15; // rcx
  void (*v16)(void); // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v18; // [rsp+70h] [rbp+8h] BYREF
  IWeakReference *ptr; // [rsp+78h] [rbp+10h]

  ptr = wpView.ptr_;
  v8 = (IWeakReference *)wpView.ptr_->__vftable;
  if ( this->_wpView.ptr_ != (IWeakReference *)wpView.ptr_->__vftable )
  {
    v18.ptr_ = (IAppLayoutItem *)wpView.ptr_->__vftable;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v18);
    v9 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_wpView.ptr_;
    this->_wpView.ptr_ = v8;
    if ( v9 )
    {
      Release = (void (*)(void))v9->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
      else
        Release();
    }
  }
  Microsoft::WRL::ComPtr<IStream>::operator=((Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spFile, pFile);
  this->_localFileUpdateDisposition = localFileUpdateDisposition;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spOriginalShellItem);
  ShellItemFromStorageItem = GetShellItemFromStorageItem(
                               pFile,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &this->_spOriginalShellItem);
  if ( ShellItemFromStorageItem >= 0 )
  {
    ShellItemFromStorageItem = GetUpdateInformation(
                                 this->_spOriginalShellItem.ptr_,
                                 &this->_strContentId._hstring,
                                 0LL,
                                 v12);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(this->_strContentId._hstring, 0LL);
      Template_z(v14, &Picker_CachedFileUpdater_FileUpdateRequest_Start, StringRawBuffer);
    }
  }
  v15 = wpView.ptr_->__vftable;
  if ( wpView.ptr_->__vftable )
  {
    wpView.ptr_->__vftable = 0LL;
    v16 = (void (*)(void))*((_QWORD *)v15->QueryInterface + 2);
    if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v15);
    else
      v16();
  }
  return (unsigned int)ShellItemFromStorageItem;
}
