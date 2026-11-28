/*
 * XREFs of ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1803127E0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180180FA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180180FA0.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802B96C4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ??$QueueTask@V_lambda_de3fb03487af7160ef5e406bce6d73ea_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_de3fb03487af7160ef5e406bce6d73ea_@@@Z @ 0x180308988 (--$QueueTask@V_lambda_de3fb03487af7160ef5e406bce6d73ea_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_de3fb03487af7160ef5e406bce6d73ea_::_lambda_de3fb03487af7160ef5e406bce6d73ea_ @ 0x180309340 (_lambda_de3fb03487af7160ef5e406bce6d73ea_--_lambda_de3fb03487af7160ef5e406bce6d73ea_.c)
 *     _lambda_de3fb03487af7160ef5e406bce6d73ea_::__lambda_de3fb03487af7160ef5e406bce6d73ea_ @ 0x18030A5DC (_lambda_de3fb03487af7160ef5e406bce6d73ea_--__lambda_de3fb03487af7160ef5e406bce6d73ea_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1803150A0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180329080 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z @ 0x180329804 (-SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateRequestInfo(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  int ImpressionGuid; // esi
  CImpressionData *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdi
  CImpressionData *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  volatile int *v16; // rdx
  unsigned __int16 *v18; // [rsp+30h] [rbp-79h] BYREF
  __int64 v19; // [rsp+38h] [rbp-71h]
  __int64 v20; // [rsp+40h] [rbp-69h]
  char v21; // [rsp+48h] [rbp-61h]
  RTL_SRWLOCK *v22; // [rsp+50h] [rbp-59h] BYREF
  RTL_SRWLOCK *v23; // [rsp+58h] [rbp-51h] BYREF
  __int64 v24[3]; // [rsp+60h] [rbp-49h] BYREF
  char v25; // [rsp+78h] [rbp-31h]
  __int64 v26[16]; // [rsp+80h] [rbp-29h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+110h] [rbp+67h] BYREF
  _FILETIME v28; // [rsp+128h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateRequestEventEnter);
  ImpressionGuid = CConnectedSearchShellService::_EnsureLoggerInitialized(
                     (CConnectedSearchShellService *)((char *)this - 80),
                     (bool *)&SystemTimeAsFileTime);
  if ( ImpressionGuid >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) && a2 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 200, (__int64)&v23);
    if ( *((_QWORD *)this + 26) )
    {
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v7 = (CImpressionData *)*((_QWORD *)this + 26);
      v19 = -1LL;
      v20 = -1LL;
      ImpressionGuid = CImpressionData::GetImpressionGuid(v7, &v18);
      if ( ImpressionGuid >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v18,
             a2,
             -1) == 2 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v8 = *((_QWORD *)this + 26);
        v28 = SystemTimeAsFileTime;
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v8 + 16, (__int64)&v22);
        *(_QWORD *)(v8 + 80) = *(unsigned __int64 *)&v28 / 0x2710 - 11644473600000LL;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v22);
      }
      else
      {
        v9 = *((_QWORD *)this + 26);
        Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)(v9 + 16), (RTL_SRWLOCK **)&SystemTimeAsFileTime);
        LOBYTE(v9) = *(_BYTE *)(v9 + 165);
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&SystemTimeAsFileTime);
        if ( (_BYTE)v9 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v10 = (CImpressionData *)*((_QWORD *)this + 26);
          v28 = SystemTimeAsFileTime;
          CImpressionData::SetPerfContentionComplete(
            v10,
            *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    }
    else if ( *((_BYTE *)this + 266) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v28 = SystemTimeAsFileTime;
      *((_QWORD *)this + 31) = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
    if ( ImpressionGuid >= 0 )
    {
      memset(v24, 0, sizeof(v24));
      v25 = 0;
      ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)v24,
                         (__int64)a2,
                         0xFFFFFFFFFFFFFFFFuLL,
                         v11);
      if ( ImpressionGuid >= 0 )
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0;
        ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)&v18,
                           (__int64)a3,
                           0xFFFFFFFFFFFFFFFFuLL,
                           v12);
        if ( ImpressionGuid >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v28 = (_FILETIME)((char *)this - 80);
          SystemTimeAsFileTime = (_FILETIME)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
          if ( this != (CConnectedSearchShellService *)80 )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((char *)this - 80);
          v13 = lambda_de3fb03487af7160ef5e406bce6d73ea_::_lambda_de3fb03487af7160ef5e406bce6d73ea_(
                  (__int64)v26,
                  (__int64 *)&v28,
                  v24,
                  (__int64 *)&SystemTimeAsFileTime,
                  (__int64 *)&v18);
          ImpressionGuid = Windows::Internal::ComTaskPool::QueueTask<_lambda_de3fb03487af7160ef5e406bce6d73ea_>(
                             v15,
                             v14,
                             *((_DWORD *)this + 36),
                             v13);
          lambda_de3fb03487af7160ef5e406bce6d73ea_::__lambda_de3fb03487af7160ef5e406bce6d73ea_(v26);
          if ( this != (CConnectedSearchShellService *)80 )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              (__int64)this - 80,
              v16);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateRequestEventExit, ImpressionGuid);
  return (unsigned int)ImpressionGuid;
}
