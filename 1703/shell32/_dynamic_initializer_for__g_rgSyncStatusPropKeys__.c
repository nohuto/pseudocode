/*
 * XREFs of _dynamic_initializer_for__g_rgSyncStatusPropKeys__ @ 0x180001590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__g_rgSyncStatusPropKeys__()
{
  __int64 result; // rax

  dword_1805EE0B0 = 25;
  *(_OWORD *)&g_rgSyncStatusPropKeys = PKEY_Sync_ItemState;
  dword_1805EE0C4 = 26;
  xmmword_1805EE0B4 = PKEY_Sync_ItemStatusText;
  dword_1805EE0D8 = 27;
  dword_1805EE0EC = 28;
  xmmword_1805EE0C8 = PKEY_Sync_ItemStatusDescription;
  dword_1805EE100 = 29;
  result = 30LL;
  dword_1805EE114 = 30;
  xmmword_1805EE0DC = PKEY_Sync_ItemStatusAction;
  xmmword_1805EE0F0 = PKEY_Sync_GlobalActivityMessage;
  xmmword_1805EE104 = PKEY_Sync_LastSyncedMessage;
  return result;
}
