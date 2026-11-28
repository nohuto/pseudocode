/*
 * XREFs of ?_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z @ 0x180218BF0
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180198F88 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CDragDropHelper::_SizeDescriptionLine(
        CDragDropHelper *this,
        int a2,
        const unsigned __int16 *pszText,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct tagRECT *pBoundingRect,
        struct tagRECT *a7,
        struct tagRECT *a8,
        struct tagRECT *a9)
{
  LONG right; // ecx
  int v13; // r14d
  LONG v14; // ecx
  LONG v15; // ecx
  int v16; // eax
  int v17; // r14d
  LONG v18; // edx
  LONG v19; // edx
  unsigned int v20; // r14d
  LONG v21; // edx
  LONG left; // [rsp+50h] [rbp-31h]
  tagRECT pExtentRect; // [rsp+68h] [rbp-19h] BYREF

  *(_QWORD *)&pExtentRect.left = 0LL;
  *(_QWORD *)&pExtentRect.right = 0LL;
  left = pBoundingRect->left;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 1, pszText, -1, 0, pBoundingRect, &pExtentRect);
  right = pExtentRect.right;
  v13 = pExtentRect.right - pExtentRect.left;
  *a7 = *pBoundingRect;
  v14 = pBoundingRect->left - pExtentRect.left + right;
  a7->right = v14;
  pBoundingRect->left = v14;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 2, a4, -1, 0, pBoundingRect, &pExtentRect);
  v15 = pExtentRect.right;
  v16 = pExtentRect.right - pExtentRect.left;
  *a8 = *pBoundingRect;
  v17 = v16 + v13;
  v18 = v15 + pBoundingRect->left - pExtentRect.left;
  a8->right = v18;
  if ( v18 > pBoundingRect->right )
    v18 = pBoundingRect->right;
  a8->right = v18;
  pBoundingRect->left = v18;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 2, a5, -1, 0, pBoundingRect, &pExtentRect);
  v19 = pExtentRect.right;
  v20 = pExtentRect.right - pExtentRect.left + v17;
  *a9 = *pBoundingRect;
  v21 = pBoundingRect->left - pExtentRect.left + v19;
  a9->right = v21;
  if ( v21 > pBoundingRect->right )
    v21 = pBoundingRect->right;
  a9->right = v21;
  pBoundingRect->left = left;
  return v20;
}
