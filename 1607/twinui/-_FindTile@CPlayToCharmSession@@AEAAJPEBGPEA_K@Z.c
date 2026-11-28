/*
 * XREFs of ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x1804E8A40
 * Callers:
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1804E6480 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1804E6FF0 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z @ 0x1804E8F08 (-_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1804E93C8 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x1804E98F4 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1804E9B08 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180271878 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 */

__int64 __fastcall CPlayToCharmSession::_FindTile(CPlayToCharmSession *this, const WCHAR *a2, unsigned __int64 *a3)
{
  unsigned int v6; // esi
  unsigned int v7; // ebx
  __int64 v8; // r9
  _RTL_CRITICAL_SECTION *v10; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v6 = -2147023728;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 272, (__int64)&v10);
  v7 = 0;
  if ( *((_QWORD *)this + 31) )
  {
    v8 = 0LL;
    while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
              *(const WCHAR ***)(*((_QWORD *)this + 30) + 8 * v8),
              a2,
              -1) != 2 )
    {
      v8 = ++v7;
      if ( (unsigned __int64)v7 >= *((_QWORD *)this + 31) )
        goto LABEL_7;
    }
    v6 = 0;
    *a3 = v7;
  }
LABEL_7:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  return v6;
}
