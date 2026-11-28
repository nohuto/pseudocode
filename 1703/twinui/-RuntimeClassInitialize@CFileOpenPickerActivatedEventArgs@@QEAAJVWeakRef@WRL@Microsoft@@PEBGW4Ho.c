/*
 * XREFs of ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Z @ 0x180384AEC
 * Callers:
 *     ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAW4HostedActivationType@@@Z @ 0x18037AD6C (--$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18018724C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ??$Make@VCFileOpenPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUI@@@12@AEAVWeakRef@12@@Z @ 0x18037AA74 (--$Make@VCFileOpenPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCF.c)
 *     ??$Make@VCFileOpenPickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUIInternal@@@12@AEAVWeakRef@12@@Z @ 0x18037AAEC (--$Make@VCFileOpenPickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803A9DE0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$0.c)
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::RuntimeClassInitialize(
        CFileOpenPickerActivatedEventArgs *this,
        Microsoft::WRL::WeakRef wpView,
        const wchar_t *callerPFN,
        HostedActivationType activationType)
{
  Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal **v6; // rax
  Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *v7; // rbx
  CFileOpenPickerUIInternal *ptr; // rcx
  Windows::Storage::Pickers::Provider::IFileOpenPickerUI **v9; // rax
  Windows::Storage::Pickers::Provider::IFileOpenPickerUI *v10; // rcx
  Windows::Storage::Pickers::Provider::IFileOpenPickerUI *v11; // rax
  Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *v12; // rcx
  int v13; // ebx
  CMarshaledInterface::CMarshalStream *v14; // rcx
  Microsoft::WRL::Details::Dummy v15; // r8
  IWeakReference_vtbl *v16; // rcx
  void (*v17)(void); // rax
  Microsoft::WRL::ComPtr<CFileOpenPickerUIInternal> result; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal> spOpenUIInternal; // [rsp+28h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileOpenPickerUI> spOpenUI; // [rsp+58h] [rbp+28h] BYREF
  const wchar_t *v22; // [rsp+60h] [rbp+30h] BYREF
  int v23; // [rsp+68h] [rbp+38h] BYREF

  v22 = callerPFN;
  spOpenUI.ptr_ = 0LL;
  if ( activationType == SuppressPotential )
  {
    v6 = (Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal **)Microsoft::WRL::Details::Make<CFileOpenPickerUIInternal,Microsoft::WRL::WeakRef &>(
                                                                              &result,
                                                                              (Microsoft::WRL::WeakRef *)wpView.ptr_);
    v7 = *v6;
    if ( *v6 )
      v7 += 2;
    *v6 = 0LL;
    ptr = result.ptr_;
    spOpenUIInternal.ptr_ = v7;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpenUI);
      v7->QueryInterface(v7, &GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d, (void **)&spOpenUI.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpenUIInternal);
  }
  else
  {
    v9 = (Windows::Storage::Pickers::Provider::IFileOpenPickerUI **)Microsoft::WRL::Details::Make<CFileOpenPickerUI,Microsoft::WRL::WeakRef &>(
                                                                      (Microsoft::WRL::ComPtr<CFileOpenPickerUI> *)&spOpenUIInternal,
                                                                      (Microsoft::WRL::WeakRef *)wpView.ptr_);
    v10 = *v9;
    if ( *v9 )
      v10 += 4;
    *v9 = 0LL;
    v11 = spOpenUI.ptr_;
    spOpenUI.ptr_ = v10;
    result.ptr_ = (CFileOpenPickerUIInternal *)v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
    v12 = spOpenUIInternal.ptr_;
    if ( spOpenUIInternal.ptr_ )
    {
      spOpenUIInternal.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)v12);
    }
  }
  if ( spOpenUI.ptr_ )
  {
    v23 = 2;
    spOpenUIInternal.ptr_ = (Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *)spOpenUI.ptr_;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_spMarshalOpenUI);
    v14 = this->_spMarshalOpenUI._spMarshal.ptr_;
    if ( v14 )
    {
      this->_spMarshalOpenUI._spMarshal.ptr_ = 0LL;
      v14->Release(v14);
    }
    v13 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            &this->_spMarshalOpenUI._spMarshal.ptr_,
            &GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d,
            &spOpenUIInternal.ptr_,
            (MARSHAL_KIND *)&v23);
    if ( v13 >= 0 )
      v13 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
              &this->_callerPFN,
              (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&v22,
              v15);
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpenUI);
  v16 = wpView.ptr_->__vftable;
  if ( wpView.ptr_->__vftable )
  {
    wpView.ptr_->__vftable = 0LL;
    v17 = (void (*)(void))*((_QWORD *)v16->QueryInterface + 2);
    if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v16);
    else
      v17();
  }
  return (unsigned int)v13;
}
