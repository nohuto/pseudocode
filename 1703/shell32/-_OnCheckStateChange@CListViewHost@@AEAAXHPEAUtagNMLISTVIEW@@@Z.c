/*
 * XREFs of ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x1803B2298
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800C7E08 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800CB5AC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z @ 0x1803AFA64 (-SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z.c)
 *     ?_CheckStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x1803B071C (-_CheckStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 */

void __fastcall CListViewHost::_OnCheckStateChange(HDSA **this, unsigned int a2, struct tagNMLISTVIEW *a3)
{
  UINT uNewState; // ebx
  int v6; // edi
  int v7; // ebx
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rcx
  struct IListControlHost *v12; // [rsp+20h] [rbp-38h] BYREF
  struct IItem *v13; // [rsp+28h] [rbp-30h] BYREF

  v13 = 0LL;
  if ( (int)CListViewHost::_GetItem((CListViewHost *)this, a2, &v13) >= 0 )
  {
    uNewState = a3->uNewState;
    v6 = (unsigned __int8)HIBYTE(LOWORD(a3->uOldState)) >> 4;
    v7 = (unsigned __int16)uNewState >> 12;
    if ( ((_DWORD)this[124] & 0x8000000) == 0 )
      CSelectionManager::SetCheckState(this[107], v13, v7);
    v12 = 0LL;
    if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v12) >= 0 )
    {
      CListViewHost::_CheckStateToItemFlags((__int64)v12, v7);
      v9 = CListViewHost::_CheckStateToItemFlags(v8, v6);
      (*(void (__fastcall **)(__int64, _QWORD))(v10 + 56))(v11, v9);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
}
