/*
 * XREFs of ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x1803FFEE4
 * Callers:
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1803FDA30 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1803FE520 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z @ 0x18040039C (-_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x180400818 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x180400CC0 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x180400ED0 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801A2D04 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 */

__int64 __fastcall CPlayToCharmSession::_FindTile(
        CPlayToCharmSession *this,
        const wchar_t *pszDeviceID,
        unsigned __int64 *pIndex)
{
  unsigned int v6; // esi
  unsigned int v7; // ebx
  __int64 v8; // r9
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection csLock; // [rsp+40h] [rbp+8h] BYREF

  *pIndex = 0LL;
  v6 = -2147023728;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csList, &csLock);
  v7 = 0;
  if ( this->_deviceList._celem )
  {
    v8 = 0LL;
    while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
              &this->_deviceList._parray[v8]->spszDeviceId,
              pszDeviceID,
              0xFFFFFFFFFFFFFFFFuLL) != 2 )
    {
      v8 = ++v7;
      if ( v7 >= this->_deviceList._celem )
        goto LABEL_7;
    }
    v6 = 0;
    *pIndex = v7;
  }
LABEL_7:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csLock);
  return v6;
}
