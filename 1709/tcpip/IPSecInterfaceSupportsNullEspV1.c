/*
 * XREFs of IPSecInterfaceSupportsNullEspV1 @ 0x1C018F00C
 * Callers:
 *     IPSecCanOffloadV1 @ 0x1C023C93C (IPSecCanOffloadV1.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecInterfaceSupportsNullEspV1(__int64 a1)
{
  return (*(_DWORD *)(a1 + 96) & 0xC0) != 0;
}
