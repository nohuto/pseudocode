/*
 * XREFs of sub_1805954C4 @ 0x1805954C4
 * Callers:
 *     sub_180595578 @ 0x180595578 (sub_180595578.c)
 *     sub_180595688 @ 0x180595688 (sub_180595688.c)
 * Callees:
 *     <none>
 */

LPRECT __fastcall sub_1805954C4(LPRECT lprc, _DWORD *a2, tagRECT *a3)
{
  __int64 v4; // kr00_8

  v4 = *a2 + a2[2] - a3->right - a3->left;
  *lprc = *a3;
  OffsetRect(lprc, v4 / 2, 0);
  return lprc;
}
