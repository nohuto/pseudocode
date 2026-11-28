/*
 * XREFs of ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1804E93C8
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1804E68C0 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1804E9B08 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x1804E8A40 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z @ 0x1804E92FC (-_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z.c)
 *     ?_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z @ 0x1804E972C (-_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z.c)
 *     ?_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ @ 0x1804E98B0 (-_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ.c)
 *     WPP_SF_Sddd @ 0x1804EA130 (WPP_SF_Sddd.c)
 */

__int64 __fastcall CPlayToCharmSession::_RemoveTile(CPlayToCharmSession *this, WCHAR *a2)
{
  int Tile; // edi
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rsi
  unsigned __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+68h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 272, (__int64)&v9);
  v8 = 0LL;
  Tile = CPlayToCharmSession::_FindTile(this, a2 + 8, &v8);
  if ( Tile >= 0 )
  {
    v5 = *((_QWORD *)this + 31);
    v6 = v8;
    if ( v8 < v5 )
    {
      if ( v8 != v5 - 1 )
        memmove(
          (void *)(*((_QWORD *)this + 30) + 8 * v8),
          (const void *)(*((_QWORD *)this + 30) + 8 * v8 + 8),
          8 * (v5 - v8) - 8);
      --*((_QWORD *)this + 31);
      Tile = CPlayToCharmSession::_PostMessage((HWND *)this, 0x465u, (struct DeviceDisplayItem *)a2, v6);
    }
    else
    {
      Tile = -2147316575;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_Sddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v6, *((_DWORD *)this + 62), Tile);
    }
  }
  if ( !*((_QWORD *)this + 31) )
    Tile = CPlayToCharmSession::_ShowLocalDevice(this, 0);
  if ( Tile >= 0 )
    Tile = CPlayToCharmSession::_UpdateDeviceCount(this);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  return (unsigned int)Tile;
}
