/*
 * XREFs of sub_1800E0500 @ 0x1800E0500
 * Callers:
 *     sub_180050488 @ 0x180050488 (sub_180050488.c)
 *     sub_1800DF560 @ 0x1800DF560 (sub_1800DF560.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E0500(__int64 a1)
{
  *(_QWORD *)(a1 + 4) = 31LL;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  return a1;
}
