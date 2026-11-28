/*
 * XREFs of sub_18041AFBC @ 0x18041AFBC
 * Callers:
 *     sub_18041ABF0 @ 0x18041ABF0 (sub_18041ABF0.c)
 *     sub_18041AD30 @ 0x18041AD30 (sub_18041AD30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18041AFBC(__int64 a1, _DWORD *a2, unsigned int a3, int a4, unsigned int *a5, _BYTE *a6)
{
  unsigned int v6; // ecx

  v6 = 0;
  if ( a3 )
  {
    while ( a4 != *a2 )
    {
      ++v6;
      ++a2;
      if ( v6 >= a3 )
        return 0LL;
    }
    *a6 = 1;
    *a5 = v6;
  }
  return 0LL;
}
