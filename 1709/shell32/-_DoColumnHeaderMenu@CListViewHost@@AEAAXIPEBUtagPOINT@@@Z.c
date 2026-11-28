/*
 * XREFs of ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x1803B511C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005CE98 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x1803B525C (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x1803B6DE4 (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18005A89C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180084594 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x18019236C (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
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
  LPARAM lParam; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  _BYTE v16[24]; // [rsp+58h] [rbp-28h] BYREF

  v4 = (unsigned int)wParam;
  v6 = **((_QWORD **)this + 125);
  v7 = CListViewHost::_ColumnIndexToOrder((HWND *)this, wParam);
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(v6 + 208))(*((_QWORD *)this + 125), 1LL, v7, v16) >= 0
    && (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 108) + 520LL))(*((_QWORD *)this + 108), &hWnd) >= 0 )
  {
    SetFocus(hWnd);
    if ( a3 )
    {
      Point = *a3;
    }
    else
    {
      lParam = 0LL;
      v15 = 0LL;
      SendMessageW(hWnd, 0x1219u, v4, (LPARAM)&lParam);
      ThreadUILanguage = GetThreadUILanguage();
      v9 = IsBiDiLocale(ThreadUILanguage);
      v10 = lParam;
      if ( v9 )
        v10 = v15;
      Point.x = v10;
      Point.y = HIDWORD(v15);
      ClientToScreen(hWnd, &Point);
    }
    v13 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v13) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *, __int64, _BYTE *, tagPOINT *))(*(_QWORD *)v13 + 64LL))(
        v13,
        1LL,
        v16,
        &Point);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
  }
}
