/*
 * XREFs of IPSecInterfaceSupportsNullEspV2 @ 0x1C016DA40
 * Callers:
 *     IPSecCanOffloadV2 @ 0x1C0203054 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecInterfaceSupportsNullEspV2(__int64 a1)
{
  return *(_BYTE *)(a1 + 96) & 1;
}
