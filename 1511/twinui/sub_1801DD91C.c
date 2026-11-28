/*
 * XREFs of sub_1801DD91C @ 0x1801DD91C
 * Callers:
 *     sub_1800A71F0 @ 0x1800A71F0 (sub_1800A71F0.c)
 *     sub_18028CF38 @ 0x18028CF38 (sub_18028CF38.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801DD91C(__int64 a1, HRGN a2, int a3, int a4, int x2, int y2)
{
  HRGN RectRgn; // rax
  HRGN v8; // rdi
  int v9; // edx
  unsigned int v10; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  RectRgn = CreateRectRgn(a3, a4, x2, y2);
  v8 = RectRgn;
  if ( !RectRgn )
  {
    v9 = 1509;
LABEL_5:
    v10 = -2147467259;
    sub_1800E45D0(
      (int)retaddr,
      v9,
      (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      -2147467259);
    goto LABEL_7;
  }
  if ( !CombineRgn(a2, a2, RectRgn, 4) )
  {
    v9 = 1510;
    goto LABEL_5;
  }
  v10 = 0;
LABEL_7:
  if ( v8 )
    DeleteObject(v8);
  return v10;
}
