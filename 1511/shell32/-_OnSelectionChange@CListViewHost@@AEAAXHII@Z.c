/*
 * XREFs of ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800EC33C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800EC4A8 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x18044582C (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CancelDelayActivation@CDefView@@UEAAJXZ @ 0x1800873A0 (-CancelDelayActivation@CDefView@@UEAAJXZ.c)
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x180088DA0 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800EA5B0 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x1800EC2DC (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x1800EC470 (-_ItemStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800EC9D8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x180440A00 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1804428D0 (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 */

void __fastcall CListViewHost::_OnSelectionChange(
        CListViewHost *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  IUnknown *v7; // rsi
  int FocusedGroup; // eax
  __int64 v9; // rbx
  int v10; // edi
  __int64 (__fastcall *v11)(CDefView *); // rdi
  int v12; // esi
  __int64 v13; // rcx
  int v14; // ebp
  __int64 (__fastcall *v15)(__int64, char, char); // rdi
  CSelectionManager *v16; // rcx
  __int64 v17; // rbx
  IUnknown *punk; // [rsp+20h] [rbp-58h] BYREF
  CDefView *v19; // [rsp+28h] [rbp-50h] BYREF

  punk = 0LL;
  if ( CListViewHost::_GetItem(this, a2, (struct IItem **)&punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v16 = (CSelectionManager *)*((_QWORD *)this + 36);
      if ( (a4 & 2) != 0 )
        CSelectionManager::SelectItem(v16, (struct IItem *)punk);
      else
        CSelectionManager::DeselectItem(v16, (struct IItem *)punk);
    }
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 1) != 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v7 = punk;
        FocusedGroup = CListViewHost::_GetFocusedGroup(this);
        v9 = *((_QWORD *)this + 36);
        v10 = FocusedGroup;
        IUnknown_Set((IUnknown **)(v9 + 32), v7);
        *(_DWORD *)(v9 + 40) = v10;
      }
      else
      {
        v17 = *((_QWORD *)this + 36);
        IUnknown_Set((IUnknown **)(v17 + 32), 0LL);
        *(_DWORD *)(v17 + 40) = -1;
      }
    }
    v19 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v19) >= 0 )
    {
      v11 = *(__int64 (__fastcall **)(CDefView *))(*(_QWORD *)v19 + 232LL);
      if ( v11 == CDefView::CancelDelayActivation )
        CDefView::CancelDelayActivation(v19);
      else
        v11(v19);
      v12 = CListViewHost::_ItemStateToItemFlags(this, a4);
      v14 = CListViewHost::_ItemStateToItemFlags(v13, a3);
      v15 = *(__int64 (__fastcall **)(__int64, char, char))(*(_QWORD *)v19 + 56LL);
      if ( v15 == CDefView::OnItemStateChanged )
        CDefView::OnItemStateChanged((__int64)v19, v14, v12);
      else
        v15((__int64)v19, v14, v12);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
}
