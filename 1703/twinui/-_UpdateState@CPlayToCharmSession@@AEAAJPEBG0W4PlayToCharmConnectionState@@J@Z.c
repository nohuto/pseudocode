/*
 * XREFs of ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x180400CC0
 * Callers:
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1803FDA30 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x1803FDC20 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x1803FDF60 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1803FE520 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?_ClearState@CPlayToCharmSession@@AEAAJXZ @ 0x1803FF994 (-_ClearState@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x1803FFA1C (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803FFCDC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ??_GCPlayToCharmSessionState@@QEAAPEAXI@Z @ 0x1803FC570 (--_GCPlayToCharmSessionState@@QEAAPEAXI@Z.c)
 *     ?Initialize@CPlayToCharmSessionState@@QEAAJPEBG00W4PlayToCharmConnectionState@@J@Z @ 0x1803FD14C (-Initialize@CPlayToCharmSessionState@@QEAAJPEBG00W4PlayToCharmConnectionState@@J@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x1803FFEE4 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x180400F5C (-_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z.c)
 *     WPP_SF_dSSd @ 0x1804015A0 (WPP_SF_dSSd.c)
 */

__int64 __fastcall CPlayToCharmSession::_UpdateState(
        CPlayToCharmSession *this,
        const wchar_t *pszDeviceId,
        const wchar_t *pszSourceAppId,
        __int32 state,
        HRESULT hrError)
{
  int Tile; // eax
  HRESULT v10; // r14d
  CPlayToCharmSessionState *v11; // rdx
  __int64 v12; // rcx
  int id; // edi
  CPlayToCharmSessionState *v14; // rax
  CPlayToCharmSessionState *v15; // rbx
  unsigned __int16 v16; // dx
  const _GUID *v17; // r8
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection v19; // [rsp+40h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+80h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csList, &v19);
  Tile = CPlayToCharmSession::_FindTile(this, pszDeviceId, (unsigned __int64 *)&srwExclusive);
  v10 = hrError;
  if ( Tile >= 0 )
  {
    v11 = this->_deviceList._parray[(__int64)srwExclusive.sync_];
    if ( v11 )
    {
      v11->connectionState = state;
      v11->hrConnectionError = v10;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v19);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwExclusive,
    &this->_srwLock.SRWLock_);
  id = 0;
  if ( this->_hwndMessage && CompareStringOrdinal(pszDeviceId, -1, (LPCWCH)L"Local", -1, 0) != 2 )
  {
    v14 = (CPlayToCharmSessionState *)operator new(0x50uLL, &std::nothrow);
    v15 = v14;
    if ( v14 )
    {
      memset_0(v14, 0, sizeof(CPlayToCharmSessionState));
      v15->spszDeviceId._pszStringData = 0LL;
      v15->spszDeviceId._cchStringData = 0LL;
      v15->spszDeviceId._cchStringDataCapacity = 0LL;
      v15->spszDeviceName._pszStringData = 0LL;
      v15->spszDeviceName._cchStringData = 0LL;
      v15->spszDeviceName._cchStringDataCapacity = 0LL;
      v15->spszSourceAppId._pszStringData = 0LL;
      v15->spszSourceAppId._cchStringData = 0LL;
      v15->spszSourceAppId._cchStringDataCapacity = 0LL;
    }
    else
    {
      v15 = 0LL;
    }
    if ( v15 )
    {
      id = CPlayToCharmSessionState::Initialize(
             v15,
             pszDeviceId,
             0LL,
             pszSourceAppId,
             (PlayToCharmConnectionState)state,
             v10);
      if ( id >= 0 )
      {
        if ( PostMessageW(this->_hwndMessage, 0x429u, 0LL, (LPARAM)v15) )
        {
          id = 0;
          goto LABEL_16;
        }
        id = ResultFromKnownLastError();
        if ( id >= 0 )
          goto LABEL_16;
      }
      CPlayToCharmSessionState::`scalar deleting destructor'(v15);
      goto LABEL_16;
    }
    id = -2147024882;
  }
LABEL_16:
  if ( (unsigned int)WinSqmIsOptedIn(v12) && this->_fDeviceSelected && (state == 1 || state == 4) )
  {
    this->_fDeviceSelected = 0;
    CPlayToCharmSession::_WriteSqmSelectAction(this, DC_SELECT, state == 1);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dSSd(*((_QWORD *)WPP_GLOBAL_Control + 12), v16, v17, state, pszDeviceId, pszSourceAppId, id);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  return (unsigned int)id;
}
