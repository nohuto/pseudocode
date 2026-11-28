/*
 * XREFs of sub_180056350 @ 0x180056350
 * Callers:
 *     sub_180055940 @ 0x180055940 (sub_180055940.c)
 *     sub_180056390 @ 0x180056390 (sub_180056390.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180056350(__int64 a1)
{
  int v1; // ecx

  v1 = MulDiv((int)*(float *)(a1 + 8), 100, *(_DWORD *)(a1 + 24));
  if ( v1 <= 499 )
    return 0LL;
  else
    return (unsigned int)(v1 > 619) + 1;
}
