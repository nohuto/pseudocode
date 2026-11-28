/*
 * XREFs of WfpAlepDeleteEntryFromTable @ 0x1C007EFA4
 * Callers:
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C007ED54 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C014E0CC (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C014E1D8 (WfpAleDeletePendedRemoteEndpoint.c)
 * Callees:
 *     WfpAleDisableWaitRef @ 0x1C007F15C (WfpAleDisableWaitRef.c)
 *     Template_qbxbhxx @ 0x1C014DE68 (Template_qbxbhxx.c)
 */

__int64 __fastcall WfpAlepDeleteEntryFromTable(__int64 a1)
{
  __int64 v2; // rax
  char v3; // si
  __int64 v4; // rbp
  int v5; // ecx
  volatile signed __int32 *v6; // rax

  v2 = (unsigned int)(*((_DWORD *)pRemoteEndpointTable + 2) & *(_DWORD *)(a1 + 592));
  v3 = *((_BYTE *)pRemoteEndpointTable + 8) & *(_BYTE *)(a1 + 592);
  v4 = 9 * v2;
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * v2 + 24),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 576),
    0LL);
  WfpAleDisableWaitRef(a1 + 104);
  v6 = *(volatile signed __int32 **)(a1 + 256);
  if ( v6 )
    _InterlockedDecrement(v6);
  if ( (dword_1C01E4FD8 & 0x400) != 0 )
    Template_qbxbhxx(
      v5,
      (unsigned int)&REMOETENDPOINT_DELETE,
      *(_DWORD *)(a1 + 44),
      *(_DWORD *)(a1 + 496),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 44),
      *(_QWORD *)(a1 + 488),
      *(_WORD *)(a1 + 42),
      v3,
      *((_DWORD *)pRemoteEndpointTable + 2 * v4 + 11));
  return WfpAleDecrementWaitRef(a1 + 104);
}
