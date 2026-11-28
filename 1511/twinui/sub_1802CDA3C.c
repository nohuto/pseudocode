/*
 * XREFs of sub_1802CDA3C @ 0x1802CDA3C
 * Callers:
 *     sub_1800E7EC0 @ 0x1800E7EC0 (sub_1800E7EC0.c)
 *     sub_180425C30 @ 0x180425C30 (sub_180425C30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802CDA3C(const ITEMIDLIST *a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  LPITEMIDLIST v4; // rax

  v4 = ILCombine(a1, a2);
  *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
