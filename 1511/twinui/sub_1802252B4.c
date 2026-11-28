/*
 * XREFs of sub_1802252B4 @ 0x1802252B4
 * Callers:
 *     sub_18027A244 @ 0x18027A244 (sub_18027A244.c)
 *     sub_1802E0C40 @ 0x1802E0C40 (sub_1802E0C40.c)
 *     sub_18037744C @ 0x18037744C (sub_18037744C.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 *     sub_180398B44 @ 0x180398B44 (sub_180398B44.c)
 *     sub_18052CC08 @ 0x18052CC08 (sub_18052CC08.c)
 *     sub_180530650 @ 0x180530650 (sub_180530650.c)
 *     sub_180564FC8 @ 0x180564FC8 (sub_180564FC8.c)
 * Callees:
 *     <none>
 */

int *__fastcall sub_1802252B4(int *a1, int *a2, int a3, int a4)
{
  int v8; // esi
  int v9; // edi
  int v10; // ebx
  int *result; // rax

  v8 = MulDiv(a2[3], a3, a4);
  v9 = MulDiv(a2[2], a3, a4);
  v10 = MulDiv(a2[1], a3, a4);
  *a1 = MulDiv(*a2, a3, a4);
  result = a1;
  a1[1] = v10;
  a1[2] = v9;
  a1[3] = v8;
  return result;
}
