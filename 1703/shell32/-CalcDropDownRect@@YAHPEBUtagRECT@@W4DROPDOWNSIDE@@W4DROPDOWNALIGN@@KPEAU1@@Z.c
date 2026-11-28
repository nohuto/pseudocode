/*
 * XREFs of ?CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z @ 0x180472530
 * Callers:
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x1803F2B6C (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 *     ?_RepositionPopup@CMultiComplete@@AEAAJPEBUtagRECT@@@Z @ 0x1803F35BC (-_RepositionPopup@CMultiComplete@@AEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetBestJustifyPosition@@YAHHHHHKH@Z @ 0x180472668 (-GetBestJustifyPosition@@YAHHHHHKH@Z.c)
 *     ?GetBestSidePosition@@YAHHHHHHH@Z @ 0x180472690 (-GetBestSidePosition@@YAHHHHHHH@Z.c)
 */

BOOL __fastcall CalcDropDownRect(const RECT *a1, __int64 a2, __int64 a3, __int64 a4, LPRECT lprc)
{
  HMONITOR v6; // rcx
  BOOL result; // eax
  int v8; // ebx
  LONG BestSidePosition; // eax
  LONG v10; // ebx
  int v11; // r10d
  LONG left; // r8d
  LONG right; // r9d
  int v14; // edx
  LONG BestJustifyPosition; // eax
  int v16; // r9d
  LONG v17; // r11d
  int v18; // ecx
  int v19; // r10d
  int v20; // edx
  int v21; // eax
  int v22; // [rsp+20h] [rbp-48h]
  unsigned int v23; // [rsp+20h] [rbp-48h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-38h] BYREF

  OffsetRect(lprc, -lprc->left, -lprc->top);
  v6 = MonitorFromRect(a1, 2u);
  result = v6 != 0LL;
  if ( v6 )
  {
    mi.cbSize = 40;
    result = GetMonitorInfoW(v6, &mi);
    if ( result )
    {
      v8 = lprc->bottom - lprc->top;
      BestSidePosition = GetBestSidePosition(a1->top, a1->bottom, mi.rcWork.top, mi.rcWork.bottom, v22, v8);
      v10 = BestSidePosition + v8;
      v11 = lprc->right - lprc->left;
      left = mi.rcWork.left;
      right = mi.rcWork.right;
      lprc->top = BestSidePosition;
      lprc->bottom = v10;
      BestJustifyPosition = GetBestJustifyPosition(a1->left, v14, left, right, v23, v11);
      v18 = 0;
      lprc->left = BestJustifyPosition;
      v20 = BestJustifyPosition + v19;
      lprc->right = BestJustifyPosition + v19;
      if ( BestJustifyPosition >= mi.rcWork.left )
      {
        if ( v20 > v16 )
          v18 = v20 - v16;
      }
      else
      {
        v18 = mi.rcWork.left - BestJustifyPosition;
      }
      v21 = 0;
      if ( v17 >= mi.rcWork.top )
      {
        if ( v10 > mi.rcWork.bottom )
          v21 = v10 - mi.rcWork.bottom;
      }
      else
      {
        v21 = mi.rcWork.top - v17;
      }
      return !v18 && !v21;
    }
  }
  return result;
}
