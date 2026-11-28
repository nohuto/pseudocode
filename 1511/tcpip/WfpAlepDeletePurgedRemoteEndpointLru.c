/*
 * XREFs of WfpAlepDeletePurgedRemoteEndpointLru @ 0x1C0145730
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepDeleteEntryFromTable @ 0x1C00A69B4 (WfpAlepDeleteEntryFromTable.c)
 */

__int64 __fastcall WfpAlepDeletePurgedRemoteEndpointLru(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 464;
  *(_QWORD *)(a1 - 464 + 560) = a1 - 464 + 552;
  *(_QWORD *)(a1 - 464 + 552) = a1 - 464 + 552;
  WfpAlepDeleteEntryFromTable((_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 - 464));
  return WfpAleDecrementWaitRef(v1 + 104);
}
