/*
 * XREFs of sub_180035294 @ 0x180035294
 * Callers:
 *     sub_180035F68 @ 0x180035F68 (sub_180035F68.c)
 * Callees:
 *     sub_1800352FC @ 0x1800352FC (sub_1800352FC.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 */

__int64 __fastcall sub_180035294(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  int v9; // ebp

  v9 = a1;
  sub_1800905C0(a1);
  return sub_1800352FC(v9, a2, a3, a4, a5, a6);
}
