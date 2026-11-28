/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800804C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBGW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x180080020 (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBGW4__MIDL___MIDL_itf_playbackmanagerrpc_.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     CPlaybackManager::ForeachApplication__lambda_9c6f2890477b01f66b9588f8db8d48ec___ @ 0x1800FE0EC (CPlaybackManager--ForeachApplication__lambda_9c6f2890477b01f66b9588f8db8d48ec___.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsSessionIdle@CPlaybackManager@@AEAAHXZ @ 0x1803BEB7C (-IsSessionIdle@CPlaybackManager@@AEAAHXZ.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(
        CPlaybackManager *this,
        IImmersiveApplication *pApplication,
        int eChange,
        HWND__ *hwndContext)
{
  __MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001 v6; // esi
  int v7; // ebx
  char v8; // cl
  unsigned __int64 v9; // rax
  char v10; // cl
  unsigned __int64 v11; // rax
  int v13; // r13d
  int v14; // r12d
  wchar_t *p_spSessionDetector; // r15
  int Pointer; // eax
  CLIENT_CALL_RETURN v17; // rax
  int v18; // [rsp+38h] [rbp-80h] BYREF
  int v19; // [rsp+3Ch] [rbp-7Ch] BYREF
  int v20; // [rsp+40h] [rbp-78h] BYREF
  int v21; // [rsp+44h] [rbp-74h] BYREF
  HRESULT hr; // [rsp+48h] [rbp-70h]
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+50h] [rbp-68h] BYREF
  CLIENT_CALL_RETURN v24; // [rsp+58h] [rbp-60h]
  __int128 v25; // [rsp+60h] [rbp-58h]
  __int128 v26; // [rsp+70h] [rbp-48h]
  __int128 v27; // [rsp+80h] [rbp-38h]
  __int128 v28; // [rsp+90h] [rbp-28h]

  v6 = PBMIC_HARD_NONINTERACTIVE;
  v7 = 1;
  v8 = 0;
  v9 = 0LL;
  while ( *(_DWORD *)((char *)&unk_18059CC70 + v9) != eChange )
  {
    v9 += 4LL;
    if ( v9 >= 0x10 )
      goto LABEL_4;
  }
  v8 = 1;
LABEL_4:
  if ( v8 && LOBYTE(this->_spAppArrayService.ptr_) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      (Microsoft::WRL::Wrappers::CriticalSection *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > >,1,0>,
      &lock);
    v7 = ((__int64 (__fastcall *)())_guard_dispatch_icall_fptr)();
    if ( v7 < 0 )
      goto LABEL_16;
    v13 = 0;
    LODWORD(v24.Pointer) = 0;
    v14 = 0;
    v18 = 0;
    v19 = 0;
    v21 = 0;
    v20 = 0;
    *(_QWORD *)&v25 = &v18;
    *((_QWORD *)&v25 + 1) = &v19;
    *(_QWORD *)&v26 = &v21;
    *((_QWORD *)&v26 + 1) = &v20;
    v27 = v25;
    v28 = v26;
    p_spSessionDetector = (wchar_t *)&this[-1]._spSessionDetector;
    v7 = CPlaybackManager::ForeachApplication__lambda_9c6f2890477b01f66b9588f8db8d48ec___(p_spSessionDetector, 0LL);
    if ( v7 >= 0 )
    {
      v13 = v18;
      Pointer = v19;
      v14 = v20;
    }
    else
    {
      Pointer = (int)v24.Pointer;
    }
    if ( v7 >= 0 )
    {
      if ( eChange == 6 && v13 || eChange == 14 && v14 || eChange == 5 && v14 )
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
            v6 = 2 - (CPlaybackManager::IsSessionIdle((CPlaybackManager *)p_spSessionDetector) != 0);
          }
        }
        v7 = (unsigned int)CPlaybackManager::ReportAppInteractivityChange(
                             (CPlaybackManager *)p_spSessionDetector,
                             0LL,
                             v6).Pointer;
      }
    }
    goto LABEL_15;
  }
  v10 = 0;
  v11 = 0LL;
  while ( *(_DWORD *)((char *)&unk_18059CC68 + v11) != eChange )
  {
    v11 += 4LL;
    if ( v11 >= 8 )
      goto LABEL_8;
  }
  v10 = 1;
LABEL_8:
  if ( v10 && LOBYTE(this->_spAppArrayService.ptr_) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      (Microsoft::WRL::Wrappers::CriticalSection *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > >,1,0>,
      &lock);
    v7 = ((__int64 (__fastcall *)())_guard_dispatch_icall_fptr)();
    if ( v7 < 0 )
    {
LABEL_16:
      if ( lock.sync_ )
        LeaveCriticalSection(lock.sync_);
      return (unsigned int)v7;
    }
    if ( eChange == 11 || eChange == 16 )
    {
      v17.Pointer = NdrClientCall3(
                      &PlaybackManagerRpc_ProxyInfo,
                      0xBu,
                      0LL,
                      this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > > > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > > >,1,0>::IImmersiveApplicationNotification::IUnknown::__vftable,
                      0LL,
                      eChange == 16).Pointer;
      v7 = (int)v17.Pointer;
      v24.Pointer = v17.Pointer;
      hr = (HRESULT)v17.Pointer;
    }
LABEL_15:
    CoTaskMemFree(0LL);
    goto LABEL_16;
  }
  return (unsigned int)v7;
}
