/*
 * XREFs of ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BD388
 * Callers:
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x1800BD19C (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800BC11C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?HasFocusIO@CListViewHost@@UEAAJXZ @ 0x1800BC7D0 (-HasFocusIO@CListViewHost@@UEAAJXZ.c)
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800BD24C (-_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800BD2F4 (-_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800BD48C (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ @ 0x1800BD640 (-_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800BD8D0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800BDD40 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z @ 0x1800BE26C (-_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_SwitchToViewModeAndIconSizeWorker(HWND *this, __int32 a2, __int32 a3, int a4)
{
  HWND Focus; // r14
  BOOL v9; // r15d
  struct IListControlHost *v10; // [rsp+20h] [rbp-38h] BYREF

  Focus = GetFocus();
  v9 = CListViewHost::HasFocusIO((CListViewHost *)(this + 15)) == 0;
  if ( a2 != a3 )
  {
    CListViewHost::_OnPreViewModeSwitch((CListViewHost *)this, (enum FOLDERVIEWMODE)a2, (enum FOLDERVIEWMODE)a3);
    CListViewHost::_SetViewMode((CListViewHost *)this, (enum FOLDERVIEWMODE)a3);
  }
  if ( *((_DWORD *)this + 74) == a4 )
  {
    if ( a2 == a3 )
      return;
    CListViewHost::_UpdateThumbnailSpacing((CListViewHost *)this);
  }
  else
  {
    *((_DWORD *)this + 74) = a4;
    CListViewHost::_ResizeListViewImageList((CListViewHost *)this);
    CListViewHost::_UpdateThumbnailSpacing((CListViewHost *)this);
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)this);
  }
  if ( a2 != a3 )
  {
    CListViewHost::_OnPostViewModeSwitch((CListViewHost *)this, a2, a3);
    CListViewHost::_UpdateArrangeFeedback((CListViewHost *)this);
    if ( v9 )
    {
      v10 = 0LL;
      if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v10) >= 0 )
        (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v10 + 128LL))(v10);
      SetFocus(this[33]);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
    }
    else
    {
      SetFocus(Focus);
    }
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)this);
  }
}
