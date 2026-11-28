/*
 * XREFs of ?RuntimeClassInitialize@CCachedFileUpdaterActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x1803849F4
 * Callers:
 *     ??$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x18037AC64 (--$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Micro.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCachedFileUpdaterUI@@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdaterUI@@@12@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x18037A9E8 (--$Make@VCCachedFileUpdaterUI@@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@D.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UICachedFileUpdaterInternal@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803843A0 (-Release@-$RuntimeClass@U-$InterfaceList@UICachedFileUpdaterUI@Provider@Storage@Win_ea_1803843A0.c)
 */

__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::RuntimeClassInitialize(
        CCachedFileUpdaterActivatedEventArgs *this,
        Microsoft::WRL::WeakRef wpView,
        LOCAL_FILE_UPDATE_DISPOSITION localFileUpdateDisposition)
{
  Microsoft::WRL::ComPtr<CCachedFileUpdaterUI> *v5; // rax
  Windows::Storage::Provider::ICachedFileUpdaterUI *ptr; // rbx
  CCachedFileUpdaterUI *v7; // rcx
  unsigned int v8; // edi
  CMarshaledInterface::CMarshalStream *v9; // rcx
  IWeakReference_vtbl *v10; // rcx
  __int64 (__fastcall *v11)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  Microsoft::WRL::ComPtr<Windows::Storage::Provider::ICachedFileUpdaterUI> spOpenUI; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<CCachedFileUpdaterUI> arg3; // [rsp+58h] [rbp+10h] BYREF
  LOCAL_FILE_UPDATE_DISPOSITION v15; // [rsp+60h] [rbp+18h] BYREF
  IUnknown *arg2; // [rsp+68h] [rbp+20h] BYREF

  v15 = localFileUpdateDisposition;
  v5 = Microsoft::WRL::Details::Make<CCachedFileUpdaterUI,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &>(
         &arg3,
         (Microsoft::WRL::WeakRef *)wpView.ptr_,
         &v15);
  ptr = v5->ptr_;
  v5->ptr_ = 0LL;
  v7 = arg3.ptr_;
  spOpenUI.ptr_ = ptr;
  if ( arg3.ptr_ )
  {
    arg3.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v7);
  }
  if ( ptr )
  {
    LODWORD(arg3.ptr_) = 2;
    arg2 = ptr;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_spMarshalOpenUI);
    v9 = this->_spMarshalOpenUI._spMarshal.ptr_;
    if ( v9 )
    {
      this->_spMarshalOpenUI._spMarshal.ptr_ = 0LL;
      v9->Release(v9);
    }
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &this->_spMarshalOpenUI._spMarshal.ptr_,
           &GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd,
           &arg2,
           (MARSHAL_KIND *)&arg3);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpenUI);
  v10 = wpView.ptr_->__vftable;
  if ( wpView.ptr_->__vftable )
  {
    wpView.ptr_->__vftable = 0LL;
    v11 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))*((_QWORD *)v10->QueryInterface + 2);
    if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v10);
    else
      v11((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v10);
  }
  return v8;
}
