/*
 * XREFs of ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z @ 0x1800F5F78
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800C7E08 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_HandleKeyDown(CListViewHost *this, const struct tagLVKEYDOWN *a2)
{
  struct IListControlHost *v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (int)CListViewHost::_GetHost(this, &v3) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v3 + 160LL))(v3, a2->wVKey);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v3);
}
