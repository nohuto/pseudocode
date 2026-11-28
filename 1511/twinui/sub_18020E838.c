/*
 * XREFs of sub_18020E838 @ 0x18020E838
 * Callers:
 *     sub_1802081AC @ 0x1802081AC (sub_1802081AC.c)
 *     sub_18020B530 @ 0x18020B530 (sub_18020B530.c)
 *     sub_1802AA510 @ 0x1802AA510 (sub_1802AA510.c)
 *     sub_1802AC624 @ 0x1802AC624 (sub_1802AC624.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 *     sub_18040A95C @ 0x18040A95C (sub_18040A95C.c)
 *     sub_18040ABA0 @ 0x18040ABA0 (sub_18040ABA0.c)
 *     sub_18040ADE4 @ 0x18040ADE4 (sub_18040ADE4.c)
 *     sub_18040B028 @ 0x18040B028 (sub_18040B028.c)
 *     sub_18040F8B8 @ 0x18040F8B8 (sub_18040F8B8.c)
 *     sub_180412140 @ 0x180412140 (sub_180412140.c)
 *     sub_18041BD8C @ 0x18041BD8C (sub_18041BD8C.c)
 *     sub_1804FEFD0 @ 0x1804FEFD0 (sub_1804FEFD0.c)
 *     sub_180502174 @ 0x180502174 (sub_180502174.c)
 *     sub_180569C1C @ 0x180569C1C (sub_180569C1C.c)
 *     sub_180597D40 @ 0x180597D40 (sub_180597D40.c)
 * Callees:
 *     sub_18020F930 @ 0x18020F930 (sub_18020F930.c)
 */

__int64 __fastcall sub_18020E838(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18020F930(v1);
  }
  return result;
}
