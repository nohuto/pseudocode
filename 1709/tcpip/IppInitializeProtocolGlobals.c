/*
 * XREFs of IppInitializeProtocolGlobals @ 0x1C0165790
 * Callers:
 *     IppStartProtocolManager @ 0x1C00ADD00 (IppStartProtocolManager.c)
 * Callees:
 *     IppInitializeLockedList @ 0x1C00AEB80 (IppInitializeLockedList.c)
 *     IppInitializeLockedHashTable @ 0x1C00AEC08 (IppInitializeLockedHashTable.c)
 */

void __fastcall IppInitializeProtocolGlobals(__int64 a1)
{
  IppInitializeLockedList(a1 + 17296);
  *(_QWORD *)(a1 + 17344) = a1 + 17336;
  *(_QWORD *)(a1 + 17336) = a1 + 17336;
  IppInitializeLockedHashTable(a1 + 17720);
  IppInitializeLockedList(a1 + 17752);
  IppInitializeLockedList(a1 + 464);
}
