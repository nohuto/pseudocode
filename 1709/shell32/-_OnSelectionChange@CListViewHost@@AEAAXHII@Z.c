/*
 * XREFs of ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18005CCAC
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005CE98 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1803B686C (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CancelDelayActivation@CDefView@@UEAAJXZ @ 0x180055CB0 (-CancelDelayActivation@CDefView@@UEAAJXZ.c)
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x180057410 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18005A89C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x18005CC78 (-_ItemStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x18005CDD8 (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005DD5C (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1803B1228 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1803B3AE8 (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 */

void __fastcall CListViewHost::_OnSelectionChange(
        CListViewHost *this,
        unsigned int a2,
        unsigned __int16 a3,
        unsigned __int16 a4)
{
  IUnknown *v7; // rsi
  int FocusedGroup; // eax
  __int64 v9; // rbx
  int v10; // edi
  void (*v11)(void); // rax
  __int64 v12; // rcx
  unsigned int v13; // eax
  unsigned int v14; // r10d
  CSelectionManager *v15; // rcx
  __int64 v16; // rbx
  IUnknown *punk; // [rsp+20h] [rbp-58h] BYREF
  CDefView *v18; // [rsp+28h] [rbp-50h] BYREF

  punk = 0LL;
  if ( CListViewHost::_GetItem(this, a2, (struct IItem **)&punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v15 = (CSelectionManager *)*((_QWORD *)this + 106);
      if ( (a4 & 2) != 0 )
        CSelectionManager::SelectItem(v15, (struct IItem *)punk);
      else
        CSelectionManager::DeselectItem(v15, (struct IItem *)punk);
    }
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 1) != 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v7 = punk;
        FocusedGroup = CListViewHost::_GetFocusedGroup(this);
        v9 = *((_QWORD *)this + 106);
        v10 = FocusedGroup;
        IUnknown_Set((IUnknown **)(v9 + 32), v7);
        *(_DWORD *)(v9 + 40) = v10;
      }
      else
      {
        v16 = *((_QWORD *)this + 106);
        IUnknown_Set((IUnknown **)(v16 + 32), 0LL);
        *(_DWORD *)(v16 + 40) = -1;
      }
    }
    v18 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v18) >= 0 )
    {
      v11 = *(void (**)(void))(*(_QWORD *)v18 + 232LL);
      if ( (char *)v11 == (char *)CDefView::CancelDelayActivation )
        CDefView::CancelDelayActivation(v18);
      else
        v11();
      CListViewHost::_ItemStateToItemFlags((__int64)this, a4);
      v13 = CListViewHost::_ItemStateToItemFlags(v12, a3);
      if ( *(__int64 (__fastcall **)(__int64, unsigned int, unsigned int))(*(_QWORD *)v18 + 56LL) == CDefView::OnItemStateChanged )
        CDefView::OnItemStateChanged((__int64)v18, v13, v14);
      else
        (*(void (__fastcall **)(CDefView *, _QWORD, _QWORD))(*(_QWORD *)v18 + 56LL))(v18, v13, v14);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
}
