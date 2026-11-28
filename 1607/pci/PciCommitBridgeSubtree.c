/*
 * XREFs of PciCommitBridgeSubtree @ 0x1C0049444
 * Callers:
 *     PciCommitBridgeSubtree @ 0x1C0049444 (PciCommitBridgeSubtree.c)
 *     PciSpreadBridgesHotplug @ 0x1C00496AC (PciSpreadBridgesHotplug.c)
 * Callees:
 *     PciWriteBusNumsRaw @ 0x1C0011394 (PciWriteBusNumsRaw.c)
 *     PciCommitBridgeSubtree @ 0x1C0049444 (PciCommitBridgeSubtree.c)
 */

__int64 __fastcall PciCommitBridgeSubtree(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 *i; // rbx
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h]
  __int64 v7; // [rsp+28h] [rbp-10h]

  v2 = (__int64 *)(a2 + 16);
  for ( i = *(__int64 **)(a2 + 16); i != v2; i = (__int64 *)*i )
  {
    LOBYTE(v7) = *((_BYTE *)i + 49);
    LOBYTE(v6) = *((_BYTE *)i + 48);
    PciWriteBusNumsRaw(a1, *((unsigned __int8 *)i + 47), *((unsigned int *)i + 10), *((_BYTE *)i + 47), v6, v7);
    result = PciCommitBridgeSubtree(a1, i);
  }
  return result;
}
