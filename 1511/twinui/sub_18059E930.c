/*
 * XREFs of sub_18059E930 @ 0x18059E930
 * Callers:
 *     sub_180530010 @ 0x180530010 (sub_180530010.c)
 *     sub_180530E40 @ 0x180530E40 (sub_180530E40.c)
 *     sub_180533BB8 @ 0x180533BB8 (sub_180533BB8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18059E930(_DWORD *a1, int a2, int a3, int *a4, int *a5)
{
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // ecx
  int result; // eax

  v9 = MulDiv(a1[3] - a1[1], 40, 100);
  a5[1] = v9;
  *a5 = MulDiv(*a4, v9, a4[1]);
  v10 = MulDiv(a1[2] - *a1, 80, 100);
  if ( *a5 > v10 )
  {
    *a5 = v10;
    a5[1] = MulDiv(a4[1], v10, *a4);
  }
  v11 = MulDiv(*a5, a2, a3);
  v12 = a5[1];
  *a5 = v11;
  result = MulDiv(v12, a2, a3);
  a5[1] = result;
  return result;
}
