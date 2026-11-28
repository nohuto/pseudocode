/*
 * XREFs of RtlpGetLastBias @ 0x180003BF0
 * Callers:
 *     AddTimeZoneRules @ 0x1800039F0 (AddTimeZoneRules.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1800DC130 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetLastBias(__int64 a1)
{
  __int64 result; // rax
  __int16 v2; // dx

  result = (unsigned int)(*(_DWORD *)a1 + *(_DWORD *)(a1 + 84));
  if ( *(_WORD *)(a1 + 70) )
  {
    v2 = *(_WORD *)(a1 + 154);
    if ( v2 )
    {
      if ( *(__int16 *)(a1 + 70) < v2 )
        return (unsigned int)(*(_DWORD *)a1 + *(_DWORD *)(a1 + 168));
    }
  }
  return result;
}
