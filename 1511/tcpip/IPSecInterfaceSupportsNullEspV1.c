/*
 * XREFs of IPSecInterfaceSupportsNullEspV1 @ 0x1C016D85C
 * Callers:
 *     IPSecCanOffloadV1 @ 0x1C020293C (IPSecCanOffloadV1.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecInterfaceSupportsNullEspV1(__int64 a1)
{
  return (*(_BYTE *)(a1 + 96) & 0xC0) != 0;
}
