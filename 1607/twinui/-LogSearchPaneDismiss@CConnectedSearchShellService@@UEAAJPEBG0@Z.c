/*
 * XREFs of ?LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x180311730
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180180FA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180180FA0.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$QueueTask@V_lambda_b0742af1ec53caab66900cd93656325e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_b0742af1ec53caab66900cd93656325e_@@@Z @ 0x1803085F8 (--$QueueTask@V_lambda_b0742af1ec53caab66900cd93656325e_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_b0742af1ec53caab66900cd93656325e_::_lambda_b0742af1ec53caab66900cd93656325e_ @ 0x1803099FC (_lambda_b0742af1ec53caab66900cd93656325e_--_lambda_b0742af1ec53caab66900cd93656325e_.c)
 *     _lambda_b0742af1ec53caab66900cd93656325e_::__lambda_b0742af1ec53caab66900cd93656325e_ @ 0x18030A738 (_lambda_b0742af1ec53caab66900cd93656325e_--__lambda_b0742af1ec53caab66900cd93656325e_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1803150A0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x180327784 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSearchPaneDismiss(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char *v3; // rbx
  int v7; // esi
  char v8; // di
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  volatile int *v14; // rdx
  RTL_SRWLOCK *v16; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-71h] BYREF
  __int64 v18[3]; // [rsp+40h] [rbp-69h] BYREF
  char v19; // [rsp+58h] [rbp-51h]
  __int64 v20[3]; // [rsp+60h] [rbp-49h] BYREF
  char v21; // [rsp+78h] [rbp-31h]
  __int64 v22[12]; // [rsp+80h] [rbp-29h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+110h] [rbp+67h] BYREF
  _FILETIME v24; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = (char *)this - 80;
  v7 = CConnectedSearchShellService::_EnsureLoggerInitialized(
         (CConnectedSearchShellService *)((char *)this - 80),
         (bool *)&SystemTimeAsFileTime);
  if ( v7 >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 25, &v16);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v8 = *((_BYTE *)this + 304);
    v24 = SystemTimeAsFileTime;
    v17 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - *((_QWORD *)this + 39) - 11644473600000LL;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v16);
    if ( !v8 )
      v7 = CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 46), 0);
    if ( v7 >= 0 )
    {
      memset(v20, 0, sizeof(v20));
      v21 = 0;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v20,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL,
             v9);
      if ( v7 >= 0 )
      {
        memset(v18, 0, sizeof(v18));
        v19 = 0;
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v18,
               (__int64)a3,
               0xFFFFFFFFFFFFFFFFuLL,
               v10);
        if ( v7 >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v24 = (_FILETIME)v3;
          SystemTimeAsFileTime = (_FILETIME)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
          if ( v3 )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v3);
          v11 = lambda_b0742af1ec53caab66900cd93656325e_::_lambda_b0742af1ec53caab66900cd93656325e_(
                  (__int64)v22,
                  (__int64 *)&v24,
                  v20,
                  (__int64 *)&SystemTimeAsFileTime,
                  &v17,
                  v18);
          v7 = Windows::Internal::ComTaskPool::QueueTask<_lambda_b0742af1ec53caab66900cd93656325e_>(
                 v13,
                 v12,
                 *((_DWORD *)this + 36),
                 v11);
          lambda_b0742af1ec53caab66900cd93656325e_::__lambda_b0742af1ec53caab66900cd93656325e_(v22);
          if ( v3 )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              (__int64)v3,
              v14);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    }
  }
  return (unsigned int)v7;
}
