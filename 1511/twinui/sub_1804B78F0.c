/*
 * XREFs of sub_1804B78F0 @ 0x1804B78F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1804B7F68 @ 0x1804B7F68 (sub_1804B7F68.c)
 */

__int64 __fastcall sub_1804B78F0(__int64 a1, const WCHAR *a2)
{
  int v3; // eax
  unsigned int v4; // ebx

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065BD50);
  v3 = sub_1804B7F68(a2);
  v4 = v3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A260, v3);
  return v4;
}
