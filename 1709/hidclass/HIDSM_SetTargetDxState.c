/*
 * XREFs of HIDSM_SetTargetDxState @ 0x1C00193A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_SetTargetDxState(__int64 a1)
{
  _DWORD *v1; // rdx
  int v2; // ecx

  v1 = *(_DWORD **)(a1 + 960);
  v2 = v1[68];
  if ( v2 > 1 && (v1[421] & 2) != 0 )
    v1[436] = v2;
  else
    v1[436] = 4;
  return 2013LL;
}
