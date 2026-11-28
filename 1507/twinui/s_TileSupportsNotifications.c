/*
 * XREFs of s_TileSupportsNotifications @ 0x180330EAC
 * Callers:
 *     ?Enum@CAppListEnumerator@@QEAAHHV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x18032CEE4 (-Enum@CAppListEnumerator@@QEAAHHV-$ComPtr@UITileItem@@@WRL@Microsoft@@@Z.c)
 *     ?RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032EC00 (-RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIO.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall s_TileSupportsNotifications(__int64 a1, char a2)
{
  char v4; // di
  char v5; // cl
  char v6; // al
  char v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 64LL))(a1, &v8) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 80LL))(a1, &v9) >= 0 )
  {
    if ( (a2 & 2) == 0 || (v5 = 1, (v9 & 1) != 0) )
      v5 = 0;
    if ( (a2 & 1) == 0 || (v6 = 1, (v9 & 0x100) != 0) )
      v6 = 0;
    if ( v5 || v6 )
      return 1;
  }
  return v4;
}
