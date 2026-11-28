/*
 * XREFs of sub_1804598B4 @ 0x1804598B4
 * Callers:
 *     sub_180460270 @ 0x180460270 (sub_180460270.c)
 *     sub_1805C3460 @ 0x1805C3460 (sub_1805C3460.c)
 *     sub_1805C4640 @ 0x1805C4640 (sub_1805C4640.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804598B4(int *a1, int a2)
{
  char v2; // r14
  int *v3; // rdi
  int v4; // esi
  int result; // eax
  bool v8; // zf

  v2 = 0;
  v3 = (int *)&unk_1806CA414;
  v4 = 0;
  do
  {
    result = v4;
    if ( (unsigned __int64)v4 >= 8 )
      break;
    result = a1[10];
    if ( *(v3 - 1) == result )
    {
      v2 = 1;
      *a1 = MulDiv(*v3, a2, 100);
      a1[1] = MulDiv(v3[1], a2, 100);
      a1[2] = MulDiv(v3[2], a2, 100);
      a1[3] = MulDiv(v3[3], a2, 100);
      a1[4] = MulDiv(v3[4], a2, 100);
      a1[5] = MulDiv(v3[5], a2, 100);
      a1[6] = MulDiv(v3[6], a2, 100);
      a1[7] = MulDiv(v3[7], a2, 100);
      a1[8] = MulDiv(v3[8], a2, 100);
      result = MulDiv(v3[9], a2, 100);
      v8 = a1[10] == 1;
      a1[9] = result;
      if ( v8 && a2 == 140 )
      {
        ++*a1;
        ++a1[1];
      }
    }
    ++v4;
    v3 += 11;
  }
  while ( !v2 );
  return result;
}
