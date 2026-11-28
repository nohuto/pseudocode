/*
 * XREFs of LwUninitializeQueue @ 0x1C0140C88
 * Callers:
 *     WfpPacketQueueDestroy @ 0x1C013EB54 (WfpPacketQueueDestroy.c)
 *     IPSecUninitializePacketQueue @ 0x1C01789F8 (IPSecUninitializePacketQueue.c)
 * Callees:
 *     LwUninitializeQueueEx @ 0x1C0140CAC (LwUninitializeQueueEx.c)
 */

__int64 __fastcall LwUninitializeQueue(_BYTE *a1)
{
  __int64 result; // rax
  bool v2; // zf

  result = 0LL;
  if ( a1[33] )
  {
    v2 = a1[104] == 1;
    a1[33] = 0;
    if ( v2 && !a1[32] )
      return LwUninitializeQueueEx();
  }
  return result;
}
