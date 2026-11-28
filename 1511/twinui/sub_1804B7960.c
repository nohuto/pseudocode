/*
 * XREFs of sub_1804B7960 @ 0x1804B7960
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1804B812C @ 0x1804B812C (sub_1804B812C.c)
 */

__int64 __fastcall sub_1804B7960(__int64 a1, const WCHAR *a2)
{
  int v3; // eax
  unsigned int v4; // ebx

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B320);
  v3 = sub_1804B812C(a2);
  v4 = v3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659490, v3);
  return v4;
}
