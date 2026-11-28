/*
 * XREFs of ?OnMediaPlaybackDataChangedEvent@CSessionManagerEventHandler@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x1804A7930
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 */

__int64 __fastcall CSessionManagerEventHandler::OnMediaPlaybackDataChangedEvent(
        CSessionManagerEventHandler *this,
        IMediaPlaybackDataSource *pSource,
        MediaPlaybackDataChangedEvent mpcEvent)
{
  int Error; // ebx
  int v7; // edi
  LPARAM playbackState; // r9
  UINT v9; // edx
  Microsoft::WRL::ComPtr<IUnknown> spSourceIdentity; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spDataSourceIdentity; // [rsp+28h] [rbp-38h] BYREF
  MediaPlaybackInfo mpi; // [rsp+30h] [rbp-30h] BYREF

  spDataSourceIdentity.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&spSourceIdentity,
    (_RTL_SRWLOCK *)&this->gap28);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spDataSourceIdentity);
  Error = AgileGitPtr::CopyLocal(
            (AgileGitPtr *)&this->_hwnd,
            &GUID_00000000_0000_0000_c000_000000000046,
            (void **)&spDataSourceIdentity.ptr_);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&spSourceIdentity);
  if ( Error >= 0 )
  {
    spSourceIdentity.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spSourceIdentity);
    Error = pSource->QueryInterface(pSource, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spSourceIdentity);
    if ( Error < 0 || spSourceIdentity.ptr_ != spDataSourceIdentity.ptr_ )
      goto LABEL_27;
    if ( mpcEvent )
    {
      v7 = mpcEvent - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
        {
          Error = -2147467259;
LABEL_27:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spSourceIdentity);
          goto LABEL_28;
        }
LABEL_25:
        Error = 0;
        goto LABEL_27;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, WPP_334e1635e50e346d3996395e18105e41_Traceguids);
      }
      playbackState = 0LL;
      v9 = 1050;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, WPP_334e1635e50e346d3996395e18105e41_Traceguids);
      }
      Error = pSource->GetMediaPlaybackInfo(pSource, &mpi);
      if ( Error < 0 )
        goto LABEL_27;
      if ( (mpi.propsValid & 1) != 0 )
      {
        if ( PostMessageW((HWND)this->_srwLock.SRWLock_.Value, 0x418u, 0LL, mpi.playbackCaps) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
      if ( (mpi.propsValid & 2) == 0 )
        goto LABEL_27;
      playbackState = mpi.playbackState;
      v9 = 1049;
    }
    if ( !PostMessageW((HWND)this->_srwLock.SRWLock_.Value, v9, 0LL, playbackState) )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_27;
    }
    goto LABEL_25;
  }
LABEL_28:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spDataSourceIdentity);
  return (unsigned int)Error;
}
