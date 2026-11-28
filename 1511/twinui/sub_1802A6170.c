/*
 * XREFs of sub_1802A6170 @ 0x1802A6170
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802A5D20 @ 0x1802A5D20 (sub_1802A5D20.c)
 */

__int64 __fastcall sub_1802A6170(__int64 a1, __int64 a2, int a3)
{
  if ( !a3 && *(_QWORD *)(a1 + 32) )
  {
    **(_QWORD **)(a1 + 32) = GetTickCount64();
    sub_1802A5D20(a1 - 8);
  }
  return 0LL;
}
