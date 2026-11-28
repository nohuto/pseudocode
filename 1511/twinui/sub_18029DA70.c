/*
 * XREFs of sub_18029DA70 @ 0x18029DA70
 * Callers:
 *     sub_18029D750 @ 0x18029D750 (sub_18029D750.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18029DA70(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = *(_DWORD *)(a1 + 388);
  if ( v3 == *(_DWORD *)(a1 + 396) )
    v3 = (int)*(float *)(a1 + 340);
  if ( (signed int)(v3 + a2) > *(_DWORD *)(a3 + 12) )
    return (unsigned int)(int)(float)((float)(*(float *)(a1 + 348) + *(float *)(a1 + 340)) - (float)a2);
  return v3;
}
