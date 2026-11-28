/*
 * XREFs of sub_18026195C @ 0x18026195C
 * Callers:
 *     sub_180263C40 @ 0x180263C40 (sub_180263C40.c)
 *     sub_1802644B0 @ 0x1802644B0 (sub_1802644B0.c)
 *     sub_180264730 @ 0x180264730 (sub_180264730.c)
 *     sub_180264B00 @ 0x180264B00 (sub_180264B00.c)
 *     sub_18026ECA0 @ 0x18026ECA0 (sub_18026ECA0.c)
 *     sub_1802705F0 @ 0x1802705F0 (sub_1802705F0.c)
 *     sub_180270D50 @ 0x180270D50 (sub_180270D50.c)
 *     sub_180271230 @ 0x180271230 (sub_180271230.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18026195C(__int64 a1, int a2, _DWORD *a3)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)a1 = -2147483627;
  if ( !*a3 )
  {
    *(_DWORD *)a1 = 0;
    if ( a2 > 0 )
    {
      *(_QWORD *)(a1 + 8) = a3;
      *a3 = 1;
    }
  }
  return a1;
}
