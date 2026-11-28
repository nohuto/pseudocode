/*
 * XREFs of IppInitializeProtocolGlobals @ 0x1C015841C
 * Callers:
 *     IppStartProtocolManager @ 0x1C009C860 (IppStartProtocolManager.c)
 * Callees:
 *     IppInitializeLockedList @ 0x1C009D6EC (IppInitializeLockedList.c)
 *     IppInitializeLockedHashTable @ 0x1C009D770 (IppInitializeLockedHashTable.c)
 */

void __fastcall IppInitializeProtocolGlobals(__int64 a1)
{
  IppInitializeLockedList(a1 + 17280);
  *(_QWORD *)(a1 + 17328) = a1 + 17320;
  *(_QWORD *)(a1 + 17320) = a1 + 17320;
  IppInitializeLockedHashTable(a1 + 17704);
  IppInitializeLockedList(a1 + 17736);
  IppInitializeLockedList(a1 + 448);
}
