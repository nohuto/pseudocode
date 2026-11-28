/*
 * XREFs of WfpAlepDeleteEntryFromTable @ 0x1C0082A90
 * Callers:
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C00832F0 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C014F1A4 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C014F2A0 (WfpAleDeletePendedRemoteEndpoint.c)
 * Callees:
 *     WfpAleDisableWaitRef @ 0x1C00851E0 (WfpAleDisableWaitRef.c)
 *     Template_qbxbhxx @ 0x1C014EF54 (Template_qbxbhxx.c)
 */

__int64 __fastcall WfpAlepDeleteEntryFromTable(__int64 a1)
{
  __int64 v2; // rax
  char v3; // si
  __int64 v4; // rbp
  int v5; // ecx
  volatile signed __int32 *v6; // rax

  v2 = (unsigned int)(*((_DWORD *)pRemoteEndpointTable + 2) & *(_DWORD *)(a1 + 544));
  v3 = *((_BYTE *)pRemoteEndpointTable + 8) & *(_BYTE *)(a1 + 544);
  v4 = 9 * v2;
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * v2 + 24),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 528),
    0LL);
  WfpAleDisableWaitRef(a1 + 104);
  v6 = *(volatile signed __int32 **)(a1 + 256);
  if ( v6 )
    _InterlockedDecrement(v6);
  if ( (dword_1C01CFF38 & 0x400) != 0 )
    Template_qbxbhxx(
      v5,
      (unsigned int)&REMOETENDPOINT_DELETE,
      *(_DWORD *)(a1 + 44),
      *(_DWORD *)(a1 + 448),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 44),
      *(_QWORD *)(a1 + 440),
      *(_WORD *)(a1 + 42),
      v3,
      *((_DWORD *)pRemoteEndpointTable + 2 * v4 + 11));
  return WfpAleDecrementWaitRef(a1 + 104);
}
