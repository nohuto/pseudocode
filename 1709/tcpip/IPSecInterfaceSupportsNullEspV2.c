/*
 * XREFs of IPSecInterfaceSupportsNullEspV2 @ 0x1C018F210
 * Callers:
 *     IPSecCanOffloadV2 @ 0x1C023D098 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecInterfaceSupportsNullEspV2(__int64 a1)
{
  return *(_DWORD *)(a1 + 96) & 1;
}
