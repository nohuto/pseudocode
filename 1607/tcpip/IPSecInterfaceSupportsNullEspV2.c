/*
 * XREFs of IPSecInterfaceSupportsNullEspV2 @ 0x1C017A878
 * Callers:
 *     IPSecCanOffloadV2 @ 0x1C021417C (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecInterfaceSupportsNullEspV2(__int64 a1)
{
  return *(_BYTE *)(a1 + 96) & 1;
}
