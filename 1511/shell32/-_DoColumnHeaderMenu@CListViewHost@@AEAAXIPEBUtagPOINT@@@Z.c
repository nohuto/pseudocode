/*
 * XREFs of ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180443CE4
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800EC4A8 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180443E48 (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x180445DC8 (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IsBiDiLocale @ 0x18006DF94 (IsBiDiLocale.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800EA5B0 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x18021CC6C (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 */

void __fastcall CListViewHost::_DoColumnHeaderMenu(CListViewHost *this, WPARAM wParam, const struct tagPOINT *a3)
{
  WPARAM v4; // r15
  __int64 v6; // rbx
  __int64 v7; // rdi
  LANGID ThreadUILanguage; // ax
  int v9; // eax
  LONG v10; // edx
  HWND hWnd; // [rsp+20h] [rbp-50h] BYREF
  tagPOINT Point; // [rsp+28h] [rbp-48h] BYREF
  struct IListControlHost *v13; // [rsp+30h] [rbp-40h] BYREF
  LPARAM lParam[2]; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v15[24]; // [rsp+48h] [rbp-28h] BYREF

  v4 = (unsigned int)wParam;
  v6 = **((_QWORD **)this + 46);
  v7 = (unsigned int)CListViewHost::_ColumnIndexToOrder((HWND *)this, wParam);
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, _BYTE *))(v6 + 208))(*((_QWORD *)this + 46), 1LL, v7, v15) >= 0
    && (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 38) + 520LL))(*((_QWORD *)this + 38), &hWnd) >= 0 )
  {
    SetFocus(hWnd);
    if ( a3 )
    {
      Point = *a3;
    }
    else
    {
      *(_OWORD *)lParam = 0LL;
      SendMessageW(hWnd, 0x1219u, v4, (LPARAM)lParam);
      ThreadUILanguage = GetThreadUILanguage();
      v9 = IsBiDiLocale(ThreadUILanguage);
      v10 = lParam[0];
      if ( v9 )
        v10 = lParam[1];
      Point.x = v10;
      Point.y = HIDWORD(lParam[1]);
      ClientToScreen(hWnd, &Point);
    }
    v13 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v13) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *, __int64, _BYTE *, tagPOINT *))(*(_QWORD *)v13 + 64LL))(
        v13,
        1LL,
        v15,
        &Point);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  }
}
