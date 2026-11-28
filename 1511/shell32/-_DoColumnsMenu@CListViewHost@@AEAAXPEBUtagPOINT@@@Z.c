/*
 * XREFs of ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x1804440E0
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ED5D0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x180445DC8 (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800EA5B0 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x18021CC6C (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 */

void __fastcall CListViewHost::_DoColumnsMenu(HWND *this, const struct tagPOINT *a2)
{
  HWND v4; // rdi
  int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // rdi
  HWND hWnd; // [rsp+20h] [rbp-50h] BYREF
  struct IListControlHost *v9; // [rsp+28h] [rbp-48h] BYREF
  tagPOINT Point[2]; // [rsp+30h] [rbp-40h] BYREF
  DWORD pid; // [rsp+40h] [rbp-30h]
  PROPERTYKEY v12; // [rsp+50h] [rbp-20h] BYREF

  SendMessageW(this[33], 0x10B3u, 0LL, 0LL);
  v4 = this[38];
  v12 = PKEY_Null;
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
        v6 = *(_QWORD *)this[46];
        v7 = (unsigned int)CListViewHost::_ColumnIndexToOrder(this, v5);
        (*(void (__fastcall **)(HWND, __int64, __int64, PROPERTYKEY *))(v6 + 208))(this[46], 1LL, v7, &v12);
      }
    }
  }
  v9 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v9) >= 0 )
  {
    pid = v12.pid;
    *(GUID *)&Point[0].x = v12.fmtid;
    (*(void (__fastcall **)(struct IListControlHost *, tagPOINT *, const struct tagPOINT *))(*(_QWORD *)v9 + 88LL))(
      v9,
      Point,
      a2);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
}
