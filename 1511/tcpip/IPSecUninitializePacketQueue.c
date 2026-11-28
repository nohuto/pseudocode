/*
 * XREFs of IPSecUninitializePacketQueue @ 0x1C016BB54
 * Callers:
 *     IPSecDestroySa @ 0x1C01F6260 (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C01388BC (LwUninitializeQueue.c)
 */

__int64 __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  return LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
