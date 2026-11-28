/*
 * XREFs of sub_180236040 @ 0x180236040
 * Callers:
 *     sub_180235D88 @ 0x180235D88 (sub_180235D88.c)
 *     sub_1802369F4 @ 0x1802369F4 (sub_1802369F4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180236040(__int64 a1, int *a2, _DWORD *a3)
{
  int v3; // r9d
  char v4; // cl

  v3 = *a2;
  if ( *a2 != *a3 )
    return 1;
  v4 = 0;
  if ( (v3 || a2[1] != a3[1]) && (v3 != 1 || a2[1] != a3[1]) )
    return 1;
  return v4;
}
