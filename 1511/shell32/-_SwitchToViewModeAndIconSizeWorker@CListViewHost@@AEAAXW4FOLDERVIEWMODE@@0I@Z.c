/*
 * XREFs of ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800EB75C
 * Callers:
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x1800EB624 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800EA5B0 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?HasFocusIO@CListViewHost@@UEAAJXZ @ 0x1800EB110 (-HasFocusIO@CListViewHost@@UEAAJXZ.c)
 *     ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800EB6C0 (-_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800EB8B0 (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800EBADC (-_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ @ 0x1800EBBA4 (-_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800EBE9C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800EC188 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z @ 0x1800EC944 (-_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
    }
    else
    {
      SetFocus(Focus);
    }
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)this);
  }
}
