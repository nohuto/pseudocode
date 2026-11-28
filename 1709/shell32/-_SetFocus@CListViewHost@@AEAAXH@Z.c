/*
 * XREFs of ?_SetFocus@CListViewHost@@AEAAXH@Z @ 0x1803B7264
 * Callers:
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x1803B6034 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18005A89C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_SetFocus(HWND *this)
{
  HWND v2; // rcx
  struct IListControlHost *v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v3) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v3 + 128LL))(v3);
  v2 = this[103];
  if ( v2 )
    SetFocus(v2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v3);
}
