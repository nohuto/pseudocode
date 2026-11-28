/*
 * XREFs of sub_180217370 @ 0x180217370
 * Callers:
 *     sub_180217620 @ 0x180217620 (sub_180217620.c)
 * Callees:
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 */

__int64 __fastcall sub_180217370(_QWORD *a1)
{
  _QWORD *v2; // rdi
  HSTRING v3; // rcx
  HSTRING v4; // rcx

  *a1 = &off_180662350;
  v2 = a1 + 23;
  a1[1] = off_180662318;
  a1[2] = off_1806622D8;
  a1[3] = off_180662288;
  a1[4] = off_180662240;
  a1[11] = off_180662208;
  a1[12] = off_1806621D0;
  a1[13] = off_180662198;
  a1[14] = off_180662148;
  a1[19] = off_180662128;
  a1[20] = off_1806620E8;
  a1[23] = off_1806620E0;
  v3 = (HSTRING)a1[26];
  if ( v3 )
    WindowsDeleteString(v3);
  v4 = (HSTRING)a1[25];
  if ( v4 )
    WindowsDeleteString(v4);
  sub_1801178B4(v2);
  return sub_180217340(a1);
}
