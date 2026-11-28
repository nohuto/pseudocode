/*
 * XREFs of IppInitializeProtocolGlobals @ 0x1C014E51C
 * Callers:
 *     IppStartProtocolManager @ 0x1C008F8B0 (IppStartProtocolManager.c)
 * Callees:
 *     IppInitializeLockedHashTable @ 0x1C0094B04 (IppInitializeLockedHashTable.c)
 *     IppInitializeLockedList @ 0x1C00A8CAC (IppInitializeLockedList.c)
 */

void __fastcall IppInitializeProtocolGlobals(__int64 a1)
{
  IppInitializeLockedList(a1 + 17848);
  *(_QWORD *)(a1 + 17896) = a1 + 17888;
  *(_QWORD *)(a1 + 17888) = a1 + 17888;
  IppInitializeLockedHashTable(a1 + 17904);
  IppInitializeLockedList(a1 + 17936);
  IppInitializeLockedList(a1 + 456);
}
