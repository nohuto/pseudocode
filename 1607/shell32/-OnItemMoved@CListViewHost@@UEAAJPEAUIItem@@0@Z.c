/*
 * XREFs of ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x180445700
 * Callers:
 *     ?OnItemTranslated@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x1804458E0 (-OnItemTranslated@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180021F30 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800BAD90 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800BC11C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z @ 0x180446414 (-SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z.c)
 *     ?_GetIndexAndVersion@CListViewHost@@AEAAJPEAUIItem@@PEAI1@Z @ 0x1804477B0 (-_GetIndexAndVersion@CListViewHost@@AEAAJPEAUIItem@@PEAI1@Z.c)
 */

__int64 __fastcall CListViewHost::OnItemMoved(CSelectionManager **this, struct IItem *a2, struct IItem *a3)
{
  CListViewHost *v6; // rcx
  int IndexAndVersion; // ebx
  CListViewHost *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v12; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-14h] BYREF
  struct IListControlHost *v14; // [rsp+40h] [rbp-10h] BYREF

  CSelectionManager::SwapSelectedAndFocusedItem(this[25], a2, a3);
  IndexAndVersion = CListViewHost::_GetIndexAndVersion(v6, a2, &v11, &v10);
  if ( IndexAndVersion >= 0 )
  {
    IndexAndVersion = CListViewHost::OnItemsDeleted((__int64)this, v10 + 1, v11, 1, 2);
    if ( IndexAndVersion >= 0 )
    {
      IndexAndVersion = CListViewHost::_GetIndexAndVersion(v8, a3, &v12, &v13);
      if ( IndexAndVersion >= 0 )
        IndexAndVersion = CListViewHost::OnItemsAdded((__int64)this, v13, v12, 1, 2);
    }
  }
  v14 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)(this - 11), &v14) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v14 + 240LL))(v14);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
  return (unsigned int)IndexAndVersion;
}
