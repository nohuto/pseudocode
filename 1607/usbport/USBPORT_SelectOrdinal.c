/*
 * XREFs of USBPORT_SelectOrdinal @ 0x1C0020A8C
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000EE24 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_RebalanceEndpoints @ 0x1C001F3C4 (USBPORT_RebalanceEndpoints.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SelectOrdinal(__int64 a1, __int64 a2)
{
  int *v2; // rbx
  unsigned int v4; // edi
  int v5; // eax

  v2 = *(int **)(a1 + 64);
  v4 = 0;
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  if ( (v2[330] & 0x10) == 0 )
    return 0LL;
  v5 = *(_DWORD *)(a2 + 444);
  if ( v5 )
  {
    if ( v5 == 3 )
      return (unsigned int)dword_1C0048680++;
  }
  else if ( (*(_DWORD *)(a2 + 32) & 0x80u) == 0 )
  {
    if ( *(_DWORD *)(a2 + 432) == 2 )
      return 1;
    else
      return (unsigned int)(RtlFindLeastSignificantBit(*(unsigned __int8 *)(a2 + 484)) + 1);
  }
  return v4;
}
