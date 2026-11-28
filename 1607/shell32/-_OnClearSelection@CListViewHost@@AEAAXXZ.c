/*
 * XREFs of ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1804484B0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800BDF3C (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x18007C680 (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800BCB6C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800BDE28 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_OnClearSelection(CListViewHost *this)
{
  int *v2; // rcx
  int v3; // esi
  int i; // edi
  __int64 v5; // rcx
  _QWORD *ItemPtr; // rax
  unsigned int v7; // eax
  struct IItem *v8; // [rsp+20h] [rbp-18h] BYREF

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
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  }
  CSelectionManager::ClearSelection(*((HDSA **)this + 36));
}
