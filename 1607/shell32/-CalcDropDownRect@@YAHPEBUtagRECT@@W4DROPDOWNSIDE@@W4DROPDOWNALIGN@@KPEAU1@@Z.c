/*
 * XREFs of ?CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z @ 0x1804F12EC
 * Callers:
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x18047FDCC (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 *     ?_RepositionPopup@CMultiComplete@@AEAAJPEBUtagRECT@@@Z @ 0x180480850 (-_RepositionPopup@CMultiComplete@@AEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetBestJustifyPosition@@YAHHHHHKH@Z @ 0x1804F1420 (-GetBestJustifyPosition@@YAHHHHHKH@Z.c)
 *     ?GetBestSidePosition@@YAHHHHHHH@Z @ 0x1804F1450 (-GetBestSidePosition@@YAHHHHHHH@Z.c)
 */

BOOL __fastcall CalcDropDownRect(const RECT *a1, __int64 a2, __int64 a3, __int64 a4, LPRECT lprc)
{
  HMONITOR v6; // rax
  BOOL result; // eax
  int v8; // ebx
  LONG BestSidePosition; // eax
  LONG v10; // ebx
  int v11; // r10d
  LONG right; // r9d
  LONG left; // r8d
  int v14; // edx
  LONG BestJustifyPosition; // eax
  LONG v16; // r8d
  int v17; // r9d
  LONG v18; // r11d
  int v19; // ecx
  int v20; // r10d
  int v21; // edx
  int v22; // eax
  int v23; // [rsp+20h] [rbp-48h]
  unsigned int v24; // [rsp+20h] [rbp-48h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-38h] BYREF

  OffsetRect(lprc, -lprc->left, -lprc->top);
  v6 = MonitorFromRect(a1, 2u);
  if ( !v6 )
    return 0;
  mi.cbSize = 40;
  result = GetMonitorInfoW(v6, &mi);
  if ( !result )
    return result;
  v8 = lprc->bottom - lprc->top;
  BestSidePosition = GetBestSidePosition(a1->top, a1->bottom, mi.rcWork.top, mi.rcWork.bottom, v23, v8);
  v10 = BestSidePosition + v8;
  v11 = lprc->right - lprc->left;
  right = mi.rcWork.right;
  left = mi.rcWork.left;
  lprc->top = BestSidePosition;
  lprc->bottom = v10;
  BestJustifyPosition = GetBestJustifyPosition(a1->left, v14, left, right, v24, v11);
  v19 = 0;
  lprc->left = BestJustifyPosition;
  v21 = BestJustifyPosition + v20;
  lprc->right = BestJustifyPosition + v20;
  if ( BestJustifyPosition >= v16 )
  {
    if ( v21 > v17 )
      v19 = v21 - v17;
  }
  else
  {
    v19 = v16 - BestJustifyPosition;
  }
  v22 = 0;
  if ( v18 >= mi.rcWork.top )
  {
    if ( v10 > mi.rcWork.bottom )
      v22 = v10 - mi.rcWork.bottom;
  }
  else
  {
    v22 = mi.rcWork.top - v18;
  }
  return !v19 && !v22;
}
