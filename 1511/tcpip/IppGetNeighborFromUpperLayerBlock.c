/*
 * XREFs of IppGetNeighborFromUpperLayerBlock @ 0x1C0166808
 * Callers:
 *     IppInitiateNeighborOffload @ 0x1C0166820 (IppInitiateNeighborOffload.c)
 *     IppTerminateNeighborOffload @ 0x1C0166D5C (IppTerminateNeighborOffload.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNeighborFromUpperLayerBlock(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 )
    v2 = v1 - 80;
  else
    v2 = *(_QWORD *)(a1 + 72);
  return *(_QWORD *)(v2 + 104);
}
