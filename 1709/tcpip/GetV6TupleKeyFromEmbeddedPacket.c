/*
 * XREFs of GetV6TupleKeyFromEmbeddedPacket @ 0x1C00A2020
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0042650 (ProcessALEForTransportPacket.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C0142BA8 (WfpCheckForTupleStateOnIcmpError.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 */

__int64 __fastcall GetV6TupleKeyFromEmbeddedPacket(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  __int64 result; // rax

  *a3 = 16;
  *(_OWORD *)(a3 + 1) = *(_OWORD *)(a1 + 24);
  memmove(a3 + 9, (const void *)(a1 + 8), *a3);
  a3[17] = a2[1];
  result = *a2;
  a3[18] = result;
  return result;
}
