/*
 * XREFs of IPSecInterfaceSupportsNullEspV1 @ 0x1C017A694
 * Callers:
 *     IPSecCanOffloadV1 @ 0x1C0213A64 (IPSecCanOffloadV1.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecInterfaceSupportsNullEspV1(__int64 a1)
{
  return (*(_BYTE *)(a1 + 96) & 0xC0) != 0;
}
