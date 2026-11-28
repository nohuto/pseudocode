/*
 * XREFs of sub_18004A098 @ 0x18004A098
 * Callers:
 *     sub_1800417BC @ 0x1800417BC (sub_1800417BC.c)
 *     sub_180205D08 @ 0x180205D08 (sub_180205D08.c)
 *     sub_1802CC890 @ 0x1802CC890 (sub_1802CC890.c)
 *     sub_180426BE0 @ 0x180426BE0 (sub_180426BE0.c)
 *     sub_180427820 @ 0x180427820 (sub_180427820.c)
 *     sub_180557EE0 @ 0x180557EE0 (sub_180557EE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004A098(const ITEMIDLIST *a1, LPITEMIDLIST *a2)
{
  LPITEMIDLIST v3; // rax

  if ( a1 )
  {
    v3 = ILClone(a1);
    *a2 = v3;
    return v3 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    *a2 = 0LL;
    return 2147942487LL;
  }
}
