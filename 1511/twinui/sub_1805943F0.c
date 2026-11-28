/*
 * XREFs of sub_1805943F0 @ 0x1805943F0
 * Callers:
 *     sub_1805942EC @ 0x1805942EC (sub_1805942EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805943F0(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1806A0D90;
  if ( a1 != -16 )
  {
    *(_DWORD *)(a1 + 40) = 100;
    *(_QWORD *)(a1 + 16) = off_18060E440;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return a1;
}
