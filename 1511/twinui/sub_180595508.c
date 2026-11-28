/*
 * XREFs of sub_180595508 @ 0x180595508
 * Callers:
 *     sub_180595578 @ 0x180595578 (sub_180595578.c)
 * Callees:
 *     <none>
 */

tagRECT *__fastcall sub_180595508(tagRECT *a1, tagRECT *a2, _DWORD *a3, int a4)
{
  int v6; // edx
  int v8; // r8d

  v6 = 0;
  v8 = 0;
  if ( a4 >= 0 )
  {
    if ( a4 <= 1 )
    {
      v8 = a3[1] - a2->bottom;
    }
    else
    {
      switch ( a4 )
      {
        case 2:
          v8 = a3[3] - a2->top;
          break;
        case 3:
          v6 = *a3 - a2->right;
          break;
        case 4:
          v6 = a3[2] - a2->left;
          break;
      }
    }
  }
  *a1 = *a2;
  OffsetRect(a1, v6, v8);
  return a1;
}
