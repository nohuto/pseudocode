/*
 * XREFs of IPSecUninitializePacketQueue @ 0x1C018A888
 * Callers:
 *     IPSecDestroySa @ 0x1C02298D0 (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C0149538 (LwUninitializeQueue.c)
 */

__int64 __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  return LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
