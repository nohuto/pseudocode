/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18006FF10
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBGW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x18006FB08 (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBGW4__MIDL___MIDL_itf_playbackmanagerrpc_.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     CPlaybackManager::ForeachApplication__lambda_9c6f2890477b01f66b9588f8db8d48ec___ @ 0x1800EDA9C (CPlaybackManager--ForeachApplication__lambda_9c6f2890477b01f66b9588f8db8d48ec___.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsSessionIdle@CPlaybackManager@@AEAAHXZ @ 0x180389404 (-IsSessionIdle@CPlaybackManager@@AEAAHXZ.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(
        CPlaybackManager *this,
        IImmersiveApplication *pApplication,
        int eChange,
        HWND__ *hwndContext)
{
  __MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001 v6; // esi
  int v7; // ebx
  int v8; // edi
  char v9; // cl
  unsigned __int64 v10; // rax
  char v11; // cl
  unsigned __int64 v12; // rax
  int v14; // r13d
  int v15; // r12d
  wchar_t *v16; // r15
  int Pointer; // eax
  CLIENT_CALL_RETURN v18; // rax
  int v19; // [rsp+38h] [rbp-80h] BYREF
  int v20; // [rsp+3Ch] [rbp-7Ch] BYREF
  int v21; // [rsp+40h] [rbp-78h] BYREF
  int v22; // [rsp+44h] [rbp-74h] BYREF
  HRESULT hr; // [rsp+48h] [rbp-70h]
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+50h] [rbp-68h] BYREF
  CLIENT_CALL_RETURN v25; // [rsp+58h] [rbp-60h]
  __int128 v26; // [rsp+60h] [rbp-58h]
  __int128 v27; // [rsp+70h] [rbp-48h]
  __int128 v28; // [rsp+80h] [rbp-38h]
  __int128 v29; // [rsp+90h] [rbp-28h]

  v6 = PBMIC_HARD_NONINTERACTIVE;
  v7 = 1;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  while ( *(_DWORD *)((char *)&unk_180559FD0 + v10) != eChange )
  {
    v10 += 4LL;
    if ( v10 >= 0x10 )
      goto LABEL_4;
  }
  v9 = 1;
LABEL_4:
  if ( v9
    && LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::IBackStackApplicationNotification::IUnknown::__vftable) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      (Microsoft::WRL::Wrappers::CriticalSection *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10,
      &lock);
    v7 = ((__int64 (__fastcall *)())_guard_dispatch_icall_fptr)();
    if ( v7 >= 0 )
    {
      v14 = 0;
      LODWORD(v25.Pointer) = 0;
      v15 = 0;
      v19 = 0;
      v20 = 0;
      v22 = 0;
      v21 = 0;
      *(_QWORD *)&v26 = &v19;
      *((_QWORD *)&v26 + 1) = &v20;
      *(_QWORD *)&v27 = &v22;
      *((_QWORD *)&v27 + 1) = &v21;
      v28 = v26;
      v29 = v27;
      v16 = (wchar_t *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification>;
      v7 = CPlaybackManager::ForeachApplication__lambda_9c6f2890477b01f66b9588f8db8d48ec___(v16, 0LL);
      if ( v7 < 0 )
      {
        Pointer = (int)v25.Pointer;
      }
      else
      {
        v14 = v19;
        Pointer = v20;
        v15 = v21;
      }
      if ( v7 >= 0 )
      {
        if ( eChange == 6 && v14 || eChange == 14 && v15 || eChange == 5 && v15 )
          v7 = -2147467260;
        if ( v7 >= 0 )
        {
          if ( eChange > 6 )
          {
            if ( eChange == 13 )
            {
              v6 = PBMIC_INTERACTIVE;
            }
            else if ( eChange == 14 && Pointer )
            {
              v6 = 2 - (CPlaybackManager::IsSessionIdle((CPlaybackManager *)v16) != 0);
            }
          }
          v7 = (unsigned int)CPlaybackManager::ReportAppInteractivityChange((CPlaybackManager *)v16, 0LL, v6).Pointer;
        }
      }
      CoTaskMemFree(0LL);
    }
    if ( lock.sync_ )
      LeaveCriticalSection(lock.sync_);
  }
  else
  {
    v11 = 0;
    v12 = 0LL;
    while ( *(_DWORD *)((char *)&unk_180559FE0 + v12) != eChange )
    {
      v12 += 4LL;
      if ( v12 >= 8 )
        goto LABEL_8;
    }
    v11 = 1;
LABEL_8:
    if ( v11
      && LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::IBackStackApplicationNotification::IUnknown::__vftable) )
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock(
        (Microsoft::WRL::Wrappers::CriticalSection *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10,
        &lock);
      v7 = ((__int64 (__fastcall *)())_guard_dispatch_icall_fptr)();
      if ( v7 >= 0 )
      {
        if ( eChange == 11 || eChange == 16 )
        {
          LOBYTE(v8) = eChange == 16;
          v18.Pointer = NdrClientCall3(
                          &PlaybackManagerRpc_ProxyInfo,
                          0xBu,
                          0LL,
                          this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable,
                          0LL,
                          v8).Pointer;
          v7 = (int)v18.Pointer;
          v25.Pointer = v18.Pointer;
          hr = (HRESULT)v18.Pointer;
        }
        CoTaskMemFree(0LL);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
    }
  }
  return (unsigned int)v7;
}
