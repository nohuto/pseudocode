/*
 * XREFs of sub_180202F84 @ 0x180202F84
 * Callers:
 *     sub_180039190 @ 0x180039190 (sub_180039190.c)
 * Callees:
 *     sub_1802020F4 @ 0x1802020F4 (sub_1802020F4.c)
 */

int __fastcall sub_180202F84(tagRECT *a1, _DWORD *a2, _DWORD *a3, tagRECT *a4, LPRECT lprc)
{
  tagRECT v5; // xmm0
  int result; // eax
  int v9; // r8d
  int v10; // eax

  v5 = *a1;
  *a4 = *a1;
  *lprc = v5;
  sub_1802020F4(a4, a2);
  result = sub_1802020F4(lprc, a3);
  v9 = a3[2];
  if ( v9 > *a3 )
  {
    v10 = MulDiv(*a3 - *a2, lprc->right - lprc->left, v9 - *a3);
    return OffsetRect(lprc, v10, 0);
  }
  return result;
}
