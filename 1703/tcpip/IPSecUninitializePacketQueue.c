/*
 * XREFs of IPSecUninitializePacketQueue @ 0x1C017E7E4
 * Callers:
 *     IPSecDestroySa @ 0x1C021B3FC (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C013F8F0 (LwUninitializeQueue.c)
 */

__int64 __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  return LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
