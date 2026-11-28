/*
 * XREFs of LwUninitializeQueue @ 0x1C0149538
 * Callers:
 *     WfpPacketQueueDestroy @ 0x1C01470A8 (WfpPacketQueueDestroy.c)
 *     IPSecUninitializePacketBatchQueue @ 0x1C018A84C (IPSecUninitializePacketBatchQueue.c)
 *     IPSecUninitializePacketQueue @ 0x1C018A888 (IPSecUninitializePacketQueue.c)
 * Callees:
 *     LwUninitializeQueueEx @ 0x1C014955C (LwUninitializeQueueEx.c)
 */

__int64 __fastcall LwUninitializeQueue(_BYTE *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1[33] )
  {
    a1[33] = 0;
    if ( !a1[32] )
      return LwUninitializeQueueEx(a1);
  }
  return result;
}
