/*
 * XREFs of ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180446B88
 * Callers:
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x18002239C (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800BDF3C (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180446CCC (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x180022428 (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18002A438 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800BC11C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_DoColumnHeaderMenu(CListViewHost *this, WPARAM wParam, const struct tagPOINT *a3)
{
  WPARAM v4; // r14
  __int64 v6; // rbx
  unsigned int v7; // eax
  LANGID ThreadUILanguage; // ax
  int v9; // eax
  LONG v10; // edx
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-48h] BYREF
  struct IListControlHost *v13; // [rsp+40h] [rbp-40h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v15[24]; // [rsp+58h] [rbp-28h] BYREF

  v4 = (unsigned int)wParam;
  v6 = **((_QWORD **)this + 46);
  v7 = CListViewHost::_ColumnIndexToOrder((HWND *)this, wParam);
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(v6 + 208))(*((_QWORD *)this + 46), 1LL, v7, v15) >= 0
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
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
  }
}
