/*
 * XREFs of ?_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z @ 0x18026A078
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18021DE20 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDragDropHelper::_SizeDescriptionLine(
        CDragDropHelper *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct tagRECT *pBoundingRect,
        struct tagRECT *a7,
        struct tagRECT *a8,
        struct tagRECT *a9)
{
  HDC v13; // rdx
  void *v14; // rcx
  LONG right; // ecx
  int v16; // r14d
  LONG v17; // ecx
  int v18; // eax
  int v19; // r14d
  int v20; // edx
  LONG v21; // edx
  unsigned int v22; // r14d
  LONG v23; // edx
  LONG left; // [rsp+50h] [rbp-31h]
  tagRECT pExtentRect; // [rsp+68h] [rbp-19h] BYREF

  left = pBoundingRect->left;
  v13 = (HDC)*((_QWORD *)this + 15);
  v14 = (void *)*((_QWORD *)this + 22);
  pExtentRect = 0LL;
  GetThemeTextExtent(v14, v13, a2, 1, a3, -1, 0, pBoundingRect, &pExtentRect);
  right = pExtentRect.right;
  v16 = pExtentRect.right - pExtentRect.left;
  *a7 = *pBoundingRect;
  v17 = pBoundingRect->left - pExtentRect.left + right;
  a7->right = v17;
  pBoundingRect->left = v17;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 2, a4, -1, 0, pBoundingRect, &pExtentRect);
  v18 = pExtentRect.right - pExtentRect.left;
  *a8 = *pBoundingRect;
  v19 = v18 + v16;
  v20 = pExtentRect.right + pBoundingRect->left - pExtentRect.left;
  a8->right = v20;
  if ( v20 > pBoundingRect->right )
    v20 = pBoundingRect->right;
  a8->right = v20;
  pBoundingRect->left = v20;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 2, a5, -1, 0, pBoundingRect, &pExtentRect);
  v21 = pExtentRect.right;
  v22 = pExtentRect.right - pExtentRect.left + v19;
  *a9 = *pBoundingRect;
  v23 = pBoundingRect->left - pExtentRect.left + v21;
  a9->right = v23;
  if ( v23 > pBoundingRect->right )
    v23 = pBoundingRect->right;
  a9->right = v23;
  pBoundingRect->left = left;
  return v22;
}
