/*
 * XREFs of ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1804E68C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x1804E5D98 (-IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x1804E60D8 (-IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1804E80F4 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x1804E92B8 (-_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1804E93C8 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1804E9B08 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     WPP_SF_dqSS @ 0x1804EA4F8 (WPP_SF_dqSS.c)
 */

__int64 __fastcall CPlayToCharmSession::OnDeviceElementSourceNotification(__int64 a1, int a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // esi
  int v10; // esi

  v6 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v7 = a3 + 16;
    if ( a3 )
    {
      v8 = *(_QWORD *)(a3 + 1056);
    }
    else
    {
      v7 = 0LL;
      v8 = 0LL;
    }
    WPP_SF_dqSS(*((_QWORD *)WPP_GLOBAL_Control + 12), a3, v8, v7);
  }
  if ( a2 )
  {
    v9 = a2 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
          return (unsigned int)-2147418113;
        return (unsigned int)CPlayToCharmSession::_NotifyEnumerationComplete((CPlayToCharmSession *)(a1 - 48));
      }
      else
      {
        return (unsigned int)CPlayToCharmSession::_UpdateTile(
                               (CPlayToCharmSession *)(a1 - 48),
                               (struct DeviceDisplayItem *)a3);
      }
    }
    else
    {
      return (unsigned int)CPlayToCharmSession::_RemoveTile(
                             (CPlayToCharmSession *)(a1 - 48),
                             (struct DeviceDisplayItem *)a3);
    }
  }
  if ( a3
    && IsPlayToDeviceSupported((const WCHAR *)a3)
    && (!*(_DWORD *)(a3 + 8) || *(_DWORD *)(a3 + 8) == 3 && IsWakeableDevice((struct DeviceDisplayItem *)a3)) )
  {
    return (unsigned int)CPlayToCharmSession::_AddTile((CPlayToCharmSession *)(a1 - 48), (struct DeviceDisplayItem *)a3);
  }
  return v6;
}
