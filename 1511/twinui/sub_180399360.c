/*
 * XREFs of sub_180399360 @ 0x180399360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180399894 @ 0x180399894 (sub_180399894.c)
 *     sub_180399DFC @ 0x180399DFC (sub_180399DFC.c)
 */

ULONGLONG __fastcall sub_180399360(__int64 a1, __int64 *a2, char a3)
{
  char v6; // r8

  *(_QWORD *)(a1 + 172) = *a2;
  sub_180399894();
  sub_180399DFC(a1, a2);
  v6 = 0;
  if ( a3 )
    v6 = *(_BYTE *)(a1 + 153) == 0;
  return sub_1802C9E80((__int64 *)a1, a2, v6);
}
