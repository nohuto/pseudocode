/*
 * XREFs of sub_1804B7A80 @ 0x1804B7A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1804B81EC @ 0x1804B81EC (sub_1804B81EC.c)
 */

__int64 __fastcall sub_1804B7A80(__int64 a1, const WCHAR *a2)
{
  int v3; // eax
  unsigned int v4; // ebx

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A9D0);
  v3 = sub_1804B81EC(a2);
  v4 = v3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065AFA0, v3);
  return v4;
}
