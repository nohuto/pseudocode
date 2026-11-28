/*
 * XREFs of ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x18044582C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800EC4A8 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1800CEF20 (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800EB13C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800EC33C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_OnClearSelection(CListViewHost *this)
{
  int *v2; // rcx
  int v3; // r14d
  int i; // ebp
  __int64 v5; // rcx
  _QWORD *ItemPtr; // rax
  unsigned int v7; // eax
  struct IItem *v8; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(int **)(*((_QWORD *)this + 36) + 16LL);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    v5 = *((_QWORD *)this + 36);
    v8 = 0LL;
    ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(v5 + 16), i);
    if ( ItemPtr )
    {
      if ( (**(int (__fastcall ***)(_QWORD, GUID *, struct IItem **))*ItemPtr)(
             *ItemPtr,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v8) >= 0 )
      {
        v7 = CListViewHost::ItemToListViewIndex(this, v8);
        if ( v7 != -1 )
          CListViewHost::_OnSelectionChange(this, v7, 2u, 0);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  CSelectionManager::ClearSelection(*((HDSA **)this + 36));
}
