/*
 * XREFs of LookupEndpointFromPerProcEndpointTable @ 0x1C01A0CC0
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C0005D10 (UdpReceiveControlMessages.c)
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C0031080 (UdpReceiveDatagrams.c)
 * Callees:
 *     ComputeHashKey @ 0x1C019FDB4 (ComputeHashKey.c)
 */

ULONG_PTR __fastcall LookupEndpointFromPerProcEndpointTable(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbp
  ULONG CurrentProcessorNumber; // eax
  unsigned int v8; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rax

  v6 = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v8 = ComputeHashKey(CurrentProcessorNumber, *(_WORD *)(a2 + 24), *(const void ***)(a3 + 16));
  v9 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 16), v8, 0LL);
  if ( v9 )
    return v9[-1].Signature;
  return v6;
}
