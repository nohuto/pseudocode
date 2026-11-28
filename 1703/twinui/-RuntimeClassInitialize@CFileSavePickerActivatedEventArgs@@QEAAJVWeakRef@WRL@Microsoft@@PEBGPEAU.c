/*
 * XREFs of ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Z @ 0x180384C84
 * Callers:
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z @ 0x18037AF74 (--$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18018724C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ??$Make@VCFileSavePickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSavePickerUI@@@12@AEAVWeakRef@12@@Z @ 0x18037AB6C (--$Make@VCFileSavePickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCF.c)
 *     ??$Make@VCFileSavePickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSavePickerUIInternal@@@12@AEAVWeakRef@12@@Z @ 0x18037ABE4 (--$Make@VCFileSavePickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803A9DE0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$0.c)
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::RuntimeClassInitialize(
        CFileSavePickerActivatedEventArgs *this,
        Microsoft::WRL::WeakRef wpView,
        const wchar_t *callerPFN,
        HSTRING__ *enterpriseId,
        int activationType)
{
  Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal **v7; // rax
  Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *v8; // rbx
  CFileSavePickerUIInternal *ptr; // rcx
  Windows::Storage::Pickers::Provider::IFileSavePickerUI **v10; // rax
  Windows::Storage::Pickers::Provider::IFileSavePickerUI *v11; // rcx
  Windows::Storage::Pickers::Provider::IFileSavePickerUI *v12; // rax
  Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *v13; // rcx
  int v14; // ebx
  CMarshaledInterface::CMarshalStream *v15; // rcx
  Microsoft::WRL::Details::Dummy v16; // r8
  IWeakReference_vtbl *v17; // rcx
  void (*v18)(void); // rax
  Microsoft::WRL::ComPtr<CFileSavePickerUIInternal> result; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal> spSaveUIInternal; // [rsp+28h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileSavePickerUI> spSaveUI; // [rsp+58h] [rbp+28h] BYREF
  const wchar_t *v23; // [rsp+60h] [rbp+30h] BYREF
  HSTRING__ *v24; // [rsp+68h] [rbp+38h] BYREF

  v24 = enterpriseId;
  v23 = callerPFN;
  spSaveUI.ptr_ = 0LL;
  if ( activationType == 1 )
  {
    v7 = (Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal **)Microsoft::WRL::Details::Make<CFileSavePickerUIInternal,Microsoft::WRL::WeakRef &>(
                                                                              &result,
                                                                              (Microsoft::WRL::WeakRef *)wpView.ptr_);
    v8 = *v7;
    if ( *v7 )
      v8 += 2;
    *v7 = 0LL;
    ptr = result.ptr_;
    spSaveUIInternal.ptr_ = v8;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    if ( v8 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSaveUI);
      v8->QueryInterface(v8, &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b, (void **)&spSaveUI.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSaveUIInternal);
  }
  else
  {
    v10 = (Windows::Storage::Pickers::Provider::IFileSavePickerUI **)Microsoft::WRL::Details::Make<CFileSavePickerUI,Microsoft::WRL::WeakRef &>(
                                                                       (Microsoft::WRL::ComPtr<CFileSavePickerUI> *)&spSaveUIInternal,
                                                                       (Microsoft::WRL::WeakRef *)wpView.ptr_);
    v11 = *v10;
    if ( *v10 )
      v11 += 4;
    *v10 = 0LL;
    v12 = spSaveUI.ptr_;
    spSaveUI.ptr_ = v11;
    result.ptr_ = (CFileSavePickerUIInternal *)v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
    v13 = spSaveUIInternal.ptr_;
    if ( spSaveUIInternal.ptr_ )
    {
      spSaveUIInternal.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)v13);
    }
  }
  if ( spSaveUI.ptr_ )
  {
    activationType = 2;
    spSaveUIInternal.ptr_ = (Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *)spSaveUI.ptr_;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_spMarshalSaveUI);
    v15 = this->_spMarshalSaveUI._spMarshal.ptr_;
    if ( v15 )
    {
      this->_spMarshalSaveUI._spMarshal.ptr_ = 0LL;
      v15->Release(v15);
    }
    v14 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            &this->_spMarshalSaveUI._spMarshal.ptr_,
            &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b,
            &spSaveUIInternal.ptr_,
            (MARSHAL_KIND *)&activationType);
    if ( v14 >= 0 )
    {
      v14 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
              &this->_callerPFN,
              (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&v23,
              v16);
      if ( v14 >= 0 )
        v14 = Microsoft::WRL::Wrappers::HString::Set(&this->_enterpriseId, &v24);
    }
  }
  else
  {
    v14 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSaveUI);
  v17 = wpView.ptr_->__vftable;
  if ( wpView.ptr_->__vftable )
  {
    wpView.ptr_->__vftable = 0LL;
    v18 = (void (*)(void))*((_QWORD *)v17->QueryInterface + 2);
    if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v17);
    else
      v18();
  }
  return (unsigned int)v14;
}
