/*
 * XREFs of _lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator() @ 0x1803A6D78
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a4e116048591eb4bf1c48ebc3241e8c5___::Run @ 0x1803AA050 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a4e116048591eb4bf1c48ebc3241e8c5___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIUnknown@@@?$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A4F9C (--$As@UIUnknown@@@-$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ??$Make@VCCachedFileUpdateManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdateManager@@@12@XZ @ 0x1803A54E8 (--$Make@VCCachedFileUpdateManager@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFileUpdateManag.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803A9E60 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFil_ea_1803A9E60.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator()(__int64 a1)
{
  CCachedFileUpdateManager *ptr; // rsi
  int v3; // ecx
  int *v4; // rax
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *v5; // rdi
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> v6; // rcx
  MARSHAL_KIND arg3; // [rsp+60h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spUnknown; // [rsp+68h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CCachedFileUpdateManager> spObject; // [rsp+70h] [rbp+38h] BYREF
  IUnknown *arg2; // [rsp+78h] [rbp+40h] BYREF

  Microsoft::WRL::Details::Make<CCachedFileUpdateManager>(&spObject);
  ptr = spObject.ptr_;
  v3 = 0;
  if ( !spObject.ptr_ )
    v3 = -2147024882;
  **(_DWORD **)(a1 + 16) = v3;
  if ( **(int **)(a1 + 16) >= 0 )
    **(_DWORD **)(a1 + 16) = (***(__int64 (__fastcall ****)(_QWORD, CCachedFileUpdateManager *))a1)(*(_QWORD *)a1, ptr);
  v4 = *(int **)(a1 + 16);
  if ( *v4 >= 0 )
  {
    spUnknown.ptr_ = 0LL;
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::ComPtr<CCachedFileUpdateManager>::As<IUnknown>(
                               &spObject,
                               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IUnknown> >)&spUnknown);
    if ( **(int **)(a1 + 16) >= 0 )
    {
      v5 = *(Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> **)(a1 + 8);
      arg3 = MK_WEAK;
      arg2 = spUnknown.ptr_;
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v5);
      v6.ptr_ = v5->ptr_;
      if ( v5->ptr_ )
      {
        v5->ptr_ = 0LL;
        ((void (__fastcall *)(Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>))v6.ptr_->Release)(v6);
      }
      **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                 (CMarshaledInterface::CMarshalStream **)v5,
                                 &GUID_00000000_0000_0000_c000_000000000046,
                                 &arg2,
                                 &arg3);
    }
    LODWORD(v4) = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnknown);
  }
  if ( ptr )
  {
    spObject.ptr_ = 0LL;
    LODWORD(v4) = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)&ptr->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>);
  }
  return (int)v4;
}
