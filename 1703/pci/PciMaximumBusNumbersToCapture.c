/*
 * XREFs of PciMaximumBusNumbersToCapture @ 0x1C00078A0
 * Callers:
 *     PciConfigureBusNumbers @ 0x1C003D130 (PciConfigureBusNumbers.c)
 * Callees:
 *     <none>
 */

char __fastcall PciMaximumBusNumbersToCapture(__int64 a1)
{
  _WORD *v1; // rdx
  char result; // al
  __int16 v3; // cx

  v1 = *(_WORD **)(a1 + 136);
  result = 0;
  if ( v1 && v1[113] )
  {
    v3 = v1[117];
    if ( v3 )
      return (unsigned __int16)(v1[114] + v1[115] * (v3 - 1)) >> 8;
  }
  return result;
}
