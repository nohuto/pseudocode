/*
 * XREFs of ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x1803C8B58
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x1803C3600 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1803C6220 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18008AF10 (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18008AF4C (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64_ @ 0x1803C030C (Windows--Internal--ComTaskPool--QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__-___ptr64_.c)
 *     ??$TraceDbgMsg@AEAY0FD@$$CBGAEAPEAUIAsyncCallback@@AEAJ@ProjectionManagerTelemetry@@SAXAEAY0FD@$$CBGAEAPEAUIAsyncCallback@@AEAJ@Z @ 0x1803C1BC0 (--$TraceDbgMsg@AEAY0FD@$$CBGAEAPEAUIAsyncCallback@@AEAJ@ProjectionManagerTelemetry@@SAXAEAY0FD@$.c)
 */

void __fastcall CProjectionManager::_s_NotifyCallback(IAsyncCallback *pCallback, HRESULT hrInvoke)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  Windows::Internal::TaskApartment v5; // ecx
  CProjectionManager::_s_NotifyCallback::__l5::<lambda_f756e01e7e230c4556bf0b0f9f9f1ed9> fnNotify; // [rsp+20h] [rbp-10h] BYREF
  IAsyncCallback *arg3; // [rsp+50h] [rbp+20h] BYREF
  HRESULT v8; // [rsp+58h] [rbp+28h] BYREF
  CMarshaledInterface spCallback; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *arg2; // [rsp+68h] [rbp+38h] BYREF

  v8 = hrInvoke;
  arg3 = pCallback;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[83],IAsyncCallback * &,long &>(
    (const unsigned __int16 (*)[83])pCallback,
    &arg3,
    &v8);
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spCallback);
  LODWORD(arg3) = 2;
  arg2 = pCallback;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spCallback);
  ptr = spCallback._spMarshal.ptr_;
  if ( spCallback._spMarshal.ptr_ )
  {
    spCallback._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              &spCallback._spMarshal.ptr_,
              &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
              &arg2,
              (MARSHAL_KIND *)&arg3) >= 0 )
  {
    CMarshaledInterface::CMarshaledInterface(&fnNotify.spCallback, &spCallback);
    fnNotify.hrInvoke = hrInvoke;
    Windows::Internal::ComTaskPool::QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9______ptr64_(v5, &fnNotify);
    CMarshaledInterface::~CMarshaledInterface(&fnNotify.spCallback);
  }
  CMarshaledInterface::~CMarshaledInterface(&spCallback);
}
