/*
 * XREFs of sub_1801FB5E0 @ 0x1801FB5E0
 * Callers:
 *     sub_1801F666C @ 0x1801F666C (sub_1801F666C.c)
 *     sub_1801F6720 @ 0x1801F6720 (sub_1801F6720.c)
 *     sub_1801F67D4 @ 0x1801F67D4 (sub_1801F67D4.c)
 *     sub_180206D68 @ 0x180206D68 (sub_180206D68.c)
 *     sub_18026037C @ 0x18026037C (sub_18026037C.c)
 *     sub_1802605B4 @ 0x1802605B4 (sub_1802605B4.c)
 *     sub_18026B634 @ 0x18026B634 (sub_18026B634.c)
 *     sub_18026B7A4 @ 0x18026B7A4 (sub_18026B7A4.c)
 *     sub_1802975C8 @ 0x1802975C8 (sub_1802975C8.c)
 *     sub_1802A93E8 @ 0x1802A93E8 (sub_1802A93E8.c)
 *     sub_1802BCFB8 @ 0x1802BCFB8 (sub_1802BCFB8.c)
 *     sub_1802BD06C @ 0x1802BD06C (sub_1802BD06C.c)
 *     sub_1802BD120 @ 0x1802BD120 (sub_1802BD120.c)
 *     sub_1802BD4A4 @ 0x1802BD4A4 (sub_1802BD4A4.c)
 *     sub_1803D31D4 @ 0x1803D31D4 (sub_1803D31D4.c)
 *     sub_1803D3288 @ 0x1803D3288 (sub_1803D3288.c)
 *     sub_1803D333C @ 0x1803D333C (sub_1803D333C.c)
 *     sub_1804045D4 @ 0x1804045D4 (sub_1804045D4.c)
 *     sub_18040473C @ 0x18040473C (sub_18040473C.c)
 *     sub_180404B74 @ 0x180404B74 (sub_180404B74.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1801FB5E0(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r10

  if ( !sub_180095C50(a2, &dword_1805EF1E0) )
    return sub_180096AA0(v3 + 8, v4, v2);
  *v2 = v3;
  return 0LL;
}
