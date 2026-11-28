/*
 * XREFs of ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z @ 0x180446414
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x180445700 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z @ 0x180445800 (-OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z @ 0x180447598 (-_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z.c)
 */

void __fastcall CSelectionManager::SwapSelectedAndFocusedItem(CSelectionManager *this, struct IItem *a2, IUnknown *a3)
{
  int Selected; // eax
  __int64 *ItemPtr; // rbx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-28h] BYREF

  Selected = CSelectionManager::_FindSelected(this, a2, 1);
  if ( Selected != -1 )
  {
    ItemPtr = (__int64 *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), Selected);
    SafeRelease<IShellItemArray>(ItemPtr);
    *ItemPtr = (__int64)a3;
    ((void (__fastcall *)(IUnknown *))a3->lpVtbl->AddRef)(a3);
    *((_DWORD *)ItemPtr + 3) = 0;
  }
  v8 = *((_QWORD *)this + 4);
  if ( v8 && (*(int (__fastcall **)(struct IItem *, __int64, int *))(*(_QWORD *)a2 + 48LL))(a2, v8, &v9) >= 0 && !v9 )
    IUnknown_Set((IUnknown **)this + 4, a3);
}
