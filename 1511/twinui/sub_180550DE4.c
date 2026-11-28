/*
 * XREFs of sub_180550DE4 @ 0x180550DE4
 * Callers:
 *     sub_1802CDB00 @ 0x1802CDB00 (sub_1802CDB00.c)
 *     sub_18054B5F4 @ 0x18054B5F4 (sub_18054B5F4.c)
 *     sub_180550864 @ 0x180550864 (sub_180550864.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180550DE4(const ITEMIDLIST *a1, LPITEMIDLIST *a2)
{
  LPITEMIDLIST v3; // rax

  v3 = ILCloneFirst(a1);
  *a2 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
