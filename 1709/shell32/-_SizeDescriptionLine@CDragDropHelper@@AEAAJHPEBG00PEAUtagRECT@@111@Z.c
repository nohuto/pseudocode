/*
 * XREFs of ?_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z @ 0x18021A944
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180218E04 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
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
  int v12; // r14d
  LONG v13; // ecx
  LONG v14; // ecx
  int v15; // r14d
  LONG v16; // ecx
  LONG v17; // eax
  LONG v18; // edx
  int v19; // eax
  unsigned int v20; // r14d
  LONG v21; // edx
  LONG v22; // eax
  LONG left; // [rsp+54h] [rbp-2Dh]
  tagRECT pExtentRect; // [rsp+60h] [rbp-21h] BYREF

  *(_QWORD *)&pExtentRect.left = 0LL;
  *(_QWORD *)&pExtentRect.right = 0LL;
  left = pBoundingRect->left;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 1, pszText, -1, 0, pBoundingRect, &pExtentRect);
  right = pExtentRect.right;
  v12 = pExtentRect.right - pExtentRect.left;
  *a7 = *pBoundingRect;
  v13 = pBoundingRect->left - pExtentRect.left + right;
  a7->right = v13;
  pBoundingRect->left = v13;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 2, a4, -1, 0, pBoundingRect, &pExtentRect);
  v14 = pExtentRect.right;
  v15 = pExtentRect.right - pExtentRect.left + v12;
  *a8 = *pBoundingRect;
  v16 = pBoundingRect->left - pExtentRect.left + v14;
  a8->right = v16;
  v17 = pBoundingRect->right;
  if ( v16 > v17 )
    a8->right = v17;
  pBoundingRect->left = a8->right;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 2, a5, -1, 0, pBoundingRect, &pExtentRect);
  v18 = pExtentRect.right;
  v19 = pExtentRect.right - pExtentRect.left;
  *a9 = *pBoundingRect;
  v20 = v19 + v15;
  v21 = pBoundingRect->left - pExtentRect.left + v18;
  a9->right = v21;
  v22 = pBoundingRect->right;
  if ( v21 > v22 )
    a9->right = v22;
  pBoundingRect->left = left;
  return v20;
}
