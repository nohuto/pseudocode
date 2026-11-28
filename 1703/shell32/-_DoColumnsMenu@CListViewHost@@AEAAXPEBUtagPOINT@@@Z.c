/*
 * XREFs of ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x1803B0F58
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB930 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x1803B28E8 (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800C7E08 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x180196D6C (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 */

void __fastcall CListViewHost::_DoColumnsMenu(HWND *this, const struct tagPOINT *a2)
{
  HWND v4; // rcx
  int v5; // eax
  __int64 v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // rax
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  struct IListControlHost *v10; // [rsp+38h] [rbp-48h] BYREF
  tagPOINT Point[2]; // [rsp+40h] [rbp-40h] BYREF
  DWORD pid; // [rsp+50h] [rbp-30h]
  PROPERTYKEY v13; // [rsp+60h] [rbp-20h] BYREF

  SendMessageW(this[104], 0x10B3u, 0LL, 0LL);
  v4 = this[109];
  v13 = PKEY_Null;
  if ( (*(int (__fastcall **)(HWND, HWND *))(*(_QWORD *)v4 + 520LL))(v4, &hWnd) >= 0 )
  {
    *(_QWORD *)&Point[0].y = 0LL;
    Point[1].y = 0;
    Point[0] = *a2;
    if ( ScreenToClient(hWnd, Point) )
    {
      v5 = SendMessageW(hWnd, 0x1206u, 0LL, (LPARAM)Point);
      if ( v5 != -1 )
      {
        v6 = *(_QWORD *)this[126];
        v7 = CListViewHost::_ColumnIndexToOrder(this, v5);
        (*(void (__fastcall **)(HWND, __int64, _QWORD, PROPERTYKEY *))(v6 + 208))(this[126], 1LL, v7, &v13);
      }
    }
  }
  v10 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v10) >= 0 )
  {
    pid = v13.pid;
    v8 = *(_QWORD *)v10;
    *(GUID *)&Point[0].x = v13.fmtid;
    (*(void (__fastcall **)(struct IListControlHost *, tagPOINT *, const struct tagPOINT *))(v8 + 88))(v10, Point, a2);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
}
