/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___ @ 0x180397E24
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803997B0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x180398000 (Windows--Internal--ComTaskPool--QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_ @ 0x18039844C (_lambda_8110452b0d5941f3741c80da821a7483_--_lambda_8110452b0d5941f3741c80da821a7483_.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1803995E8 (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___(
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *invoker,
        Windows::Storage::Provider::IFileUpdateRequestedEventArgs *pEventArgs,
        MARSHAL_KIND a3,
        void *a4)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  int v6; // ebx
  Windows::Internal::TaskApartment v7; // ecx
  STAThreadPool::QueueEventInvocation::__l5::<lambda_21fc7e2f35b30a2cadcfafc51fa54bba> __that; // [rsp+28h] [rbp-38h] BYREF
  IUnknown *arg2; // [rsp+88h] [rbp+28h] BYREF
  MARSHAL_KIND arg3; // [rsp+90h] [rbp+30h] BYREF
  CMarshaledInterface marshalEventArgs; // [rsp+98h] [rbp+38h] BYREF

  arg3 = a3;
  marshalEventArgs._spMarshal.ptr_ = 0LL;
  if ( pEventArgs )
  {
    arg3 = MK_STRONG;
    arg2 = pEventArgs;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&marshalEventArgs);
    ptr = marshalEventArgs._spMarshal.ptr_;
    if ( marshalEventArgs._spMarshal.ptr_ )
    {
      marshalEventArgs._spMarshal.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &marshalEventArgs._spMarshal.ptr_,
           &GUID_7b0a9342_3905_438d_aaef_78ae265f8dd2,
           &arg2,
           &arg3);
  }
  else
  {
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_(&__that.invoker);
    __that.marshalEventArgs = marshalEventArgs;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&__that.marshalEventArgs);
    __that.hEvent = 0LL;
    v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___(v7, &__that);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&__that.marshalEventArgs);
    Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&__that.invoker.spRequest);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&__that);
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&marshalEventArgs);
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease((Microsoft::WRL::ComPtr<CFileUpdateRequest> *)&invoker[3]);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(invoker);
  return (unsigned int)v6;
}
