/*
 * XREFs of ?CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x18033D89C
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180185CD8 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall ConfirmationDlgUtils::CenterWindow(
        HWND hWnd,
        _DWORD *a2,
        const struct tagRECT *a3,
        struct tagPOINT *a4)
{
  unsigned int v4; // ebx
  HMONITOR v8; // rax
  HWND Parent; // rax
  int v10; // ecx
  LONG v11; // eax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  LONG v14; // eax
  tagPOINT Point; // [rsp+20h] [rbp-58h] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0;
  *(_QWORD *)&a3->left = 0LL;
  if ( (unsigned int)GetSystemMetrics(80) > 1 && GetCursorPos(&Point) )
  {
    v8 = MonitorFromPoint(Point, 2u);
  }
  else
  {
    Parent = GetParent(hWnd);
    v8 = MonitorFromWindow(Parent, 2u);
  }
  if ( v8 )
  {
    mi.cbSize = 40;
    if ( GetMonitorInfoW(v8, &mi) )
    {
      v10 = 0;
      if ( (mi.rcWork.right + *a2 - a2[2] - mi.rcWork.left) / 2 > 0 )
        v10 = (mi.rcWork.right + *a2 - a2[2] - mi.rcWork.left) / 2;
      v11 = v10 + mi.rcWork.left;
      v12 = *(_QWORD *)&mi.rcWork.left;
      a3->left = v11;
      v13 = HIDWORD(v12);
      if ( (a2[1] + mi.rcWork.bottom - a2[3] - (int)v13) / 2 > 0 )
        v4 = (a2[1] + mi.rcWork.bottom - a2[3] - (int)v13) / 2;
      v14 = v13 + v4;
      v4 = 1;
      a3->top = v14;
    }
  }
  return v4;
}
