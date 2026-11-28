/*
 * XREFs of sub_1801E0E80 @ 0x1801E0E80
 * Callers:
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 *     sub_18032E4C8 @ 0x18032E4C8 (sub_18032E4C8.c)
 *     sub_1803336B4 @ 0x1803336B4 (sub_1803336B4.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1801E0E80(int *a1, int *a2)
{
  int v2; // r8d
  int v3; // r9d
  int v4; // eax
  int v5; // r10d

  v2 = *a2;
  v3 = a2[1];
  if ( *a1 > *a2 )
    v2 = *a1;
  v4 = a2[2];
  if ( a1[1] > v3 )
    v3 = a1[1];
  v5 = a2[3];
  if ( a1[2] < v4 )
    v4 = a1[2];
  if ( a1[3] < v5 )
    v5 = a1[3];
  return v2 < v4 && v3 < v5;
}
