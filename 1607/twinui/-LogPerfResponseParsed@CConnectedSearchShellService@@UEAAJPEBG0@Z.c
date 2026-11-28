/*
 * XREFs of ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x180310FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180180FA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180180FA0.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180271878 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ??$QueueTask@V_lambda_3294d8b7644e0364ec831c5114aff43b_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_3294d8b7644e0364ec831c5114aff43b_@@@Z @ 0x180307E48 (--$QueueTask@V_lambda_3294d8b7644e0364ec831c5114aff43b_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_e89dcdd79da7a11de0cfc6a2df4179c9_::__lambda_e89dcdd79da7a11de0cfc6a2df4179c9_ @ 0x18030A6B4 (_lambda_e89dcdd79da7a11de0cfc6a2df4179c9_--__lambda_e89dcdd79da7a11de0cfc6a2df4179c9_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1803150A0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180329080 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetInitialPerfData@CImpressionData@@QEAAJPEBG_K1111_N22@Z @ 0x18032967C (-SetInitialPerfData@CImpressionData@@QEAAJPEBG_K1111_N22@Z.c)
 *     ?SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z @ 0x180329898 (-SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18042C850 (-AddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@V_ea_18042C850.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfResponseParsed(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        unsigned __int16 *a3)
{
  unsigned __int64 v4; // r14
  CImpressionData *v5; // rbx
  unsigned __int16 *v6; // r13
  __int64 v7; // r15
  __int64 v8; // r12
  int ImpressionGuid; // eax
  int v10; // edi
  __int64 dwLowDateTime; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  unsigned int v14; // r8d
  volatile int *v15; // rdx
  char v17; // [rsp+50h] [rbp-79h]
  RTL_SRWLOCK *v18; // [rsp+58h] [rbp-71h] BYREF
  unsigned __int16 *v19; // [rsp+60h] [rbp-69h] BYREF
  __int64 v20; // [rsp+68h] [rbp-61h]
  __int64 v21; // [rsp+70h] [rbp-59h]
  char v22; // [rsp+78h] [rbp-51h]
  CImpressionData *v23; // [rsp+80h] [rbp-49h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-41h] BYREF
  unsigned __int64 v25; // [rsp+90h] [rbp-39h]
  unsigned __int64 v26; // [rsp+98h] [rbp-31h]
  unsigned __int64 v27; // [rsp+A0h] [rbp-29h]
  unsigned __int64 v28; // [rsp+A8h] [rbp-21h]
  __int64 v29[4]; // [rsp+B0h] [rbp-19h] BYREF
  char v30; // [rsp+D0h] [rbp+7h]
  unsigned __int64 v31; // [rsp+D8h] [rbp+Fh]
  _FILETIME v32; // [rsp+130h] [rbp+67h] BYREF
  const WCHAR *v33; // [rsp+138h] [rbp+6Fh]
  unsigned __int16 *v34; // [rsp+140h] [rbp+77h]
  _FILETIME v35; // [rsp+148h] [rbp+7Fh]

  v34 = a3;
  v33 = a2;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 25, &v18);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v23, (__int64 *)this + 26);
  v4 = *((_QWORD *)this + 32);
  v28 = *((_QWORD *)this + 28);
  v27 = *((_QWORD *)this + 29);
  v26 = *((_QWORD *)this + 30);
  v25 = *((_QWORD *)this + 31);
  v17 = *((_BYTE *)this + 265);
  LOBYTE(v35.dwLowDateTime) = *((_BYTE *)this + 266);
  LOBYTE(v32.dwLowDateTime) = *((_BYTE *)this + 264);
  *((_BYTE *)this + 264) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v18);
  v5 = v23;
  v6 = 0LL;
  v19 = 0LL;
  v7 = 0LL;
  v20 = 0LL;
  v8 = 0LL;
  v21 = 0LL;
  v22 = 0;
  if ( v23 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v5, &v19);
    v8 = v21;
    v10 = ImpressionGuid;
    v7 = v20;
    v6 = v19;
  }
  else
  {
    v10 = -2147023728;
  }
  if ( v10 >= 0
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         (const WCHAR **)&v19,
         v33,
         -1) == 2 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v18 = (RTL_SRWLOCK *)SystemTimeAsFileTime;
    v10 = CImpressionData::SetInitialPerfData(
            v5,
            v34,
            v28,
            v27,
            v26,
            *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL,
            v25,
            v17,
            v35.dwLowDateTime,
            v32.dwLowDateTime);
    if ( v10 >= 0 )
    {
      if ( v4 )
        CImpressionData::SetPerfLocalReadyToRender(v5, v4);
      v10 = CConnectedSearchShellService::_EnsureLoggerInitialized(
              (CConnectedSearchShellService *)((char *)this - 80),
              (bool *)&v32);
      if ( v10 >= 0 && !LOBYTE(v32.dwLowDateTime) )
      {
        GetSystemTimeAsFileTime(&v32);
        dwLowDateTime = v32.dwLowDateTime;
        v35 = v32;
        v12 = (*(unsigned __int64 *)&v32 * (unsigned __int128)0x346DC5D63886594BuLL) >> 64;
        v13 = *(unsigned __int64 *)&v32 / 0x2710 - 11644473600000LL;
        if ( this != (CConnectedSearchShellService *)80 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((char *)this - 80);
        v29[0] = (__int64)this - 80;
        if ( this != (CConnectedSearchShellService *)80 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((char *)this - 80);
        v14 = *((_DWORD *)this + 36);
        v29[2] = v7;
        v29[3] = v8;
        v19 = 0LL;
        v21 = 0LL;
        v20 = 0LL;
        v29[1] = (__int64)v6;
        v30 = 0;
        v22 = 1;
        v31 = v13;
        v10 = Windows::Internal::ComTaskPool::QueueTask<_lambda_3294d8b7644e0364ec831c5114aff43b_>(
                dwLowDateTime,
                v12,
                v14,
                (__int64)v29);
        lambda_e89dcdd79da7a11de0cfc6a2df4179c9_::__lambda_e89dcdd79da7a11de0cfc6a2df4179c9_(v29);
        if ( this != (CConnectedSearchShellService *)80 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)this - 80,
            v15);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v10;
}
