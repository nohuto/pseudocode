/*
 * XREFs of _dynamic_initializer_for__g_rgSyncStatusPropKeys__ @ 0x180001630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__g_rgSyncStatusPropKeys__()
{
  __int64 result; // rax

  *(struct _tagpropertykey *)&g_rgSyncStatusPropKeys = PKEY_Sync_ItemState;
  *(struct _tagpropertykey *)byte_1806BCBC4 = PKEY_Sync_ItemStatusText;
  *(struct _tagpropertykey *)byte_1806BCBD8 = PKEY_Sync_ItemStatusDescription;
  *(struct _tagpropertykey *)byte_1806BCBEC = PKEY_Sync_ItemStatusAction;
  *(struct _tagpropertykey *)byte_1806BCC00 = PKEY_Sync_GlobalActivityMessage;
  result = PKEY_Sync_LastSyncedMessage.pid;
  *(struct _tagpropertykey *)byte_1806BCC14 = PKEY_Sync_LastSyncedMessage;
  return result;
}
