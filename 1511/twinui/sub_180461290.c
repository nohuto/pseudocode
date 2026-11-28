/*
 * XREFs of sub_180461290 @ 0x180461290
 * Callers:
 *     sub_18045B334 @ 0x18045B334 (sub_18045B334.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18021A914 @ 0x18021A914 (sub_18021A914.c)
 */

__int64 __fastcall sub_180461290(HWND hWnd, tagRECT *a2)
{
  HMONITOR v4; // rbx
  signed __int32 v5; // ebx
  LONG left; // eax
  LONG top; // eax
  LONG v8; // eax
  LONG v9; // edx
  int v10; // eax
  int v11; // r8d
  tagPOINT Point; // [rsp+20h] [rbp-60h] BYREF
  tagRECT rc; // [rsp+28h] [rbp-58h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-48h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-20h] BYREF

  *(_QWORD *)&a2->left = 0LL;
  *(_QWORD *)&a2->right = 0LL;
  mi.cbSize = 40;
  v4 = MonitorFromWindow(hWnd, 1u);
  memset(&mi.rcMonitor, 0, 0x24uLL);
  if ( GetMonitorInfoW(v4, &mi) || (v5 = sub_1800B1F90(), v5 >= 0) )
  {
    Point.x = 0;
    Point.y = 0;
    if ( ClientToScreen(hWnd, &Point) )
    {
      v5 = 0;
    }
    else
    {
      v5 = sub_1800B1F90();
      if ( v5 < 0 )
        return (unsigned int)v5;
    }
    left = mi.rcWork.left;
    if ( Point.x > mi.rcWork.left )
      left = Point.x;
    rc.left = left;
    top = mi.rcWork.top;
    if ( Point.y > mi.rcWork.top )
      top = Point.y;
    rc.top = top;
    rc.right = rc.left + sub_18021A914(1024);
    v8 = rc.top + sub_18021A914(768);
    v9 = 0;
    rc.bottom = v8;
    if ( rc.right - mi.rcWork.right > 0 )
      v9 = rc.right - mi.rcWork.right;
    v10 = v8 - mi.rcWork.bottom;
    v11 = 0;
    if ( v10 > 0 )
      v11 = v10;
    if ( v9 > 0 || v11 > 0 )
      OffsetRect(&rc, -v9, -v11);
    IntersectRect(&rcDst, &rc, &mi.rcWork);
    *a2 = rcDst;
  }
  return (unsigned int)v5;
}
