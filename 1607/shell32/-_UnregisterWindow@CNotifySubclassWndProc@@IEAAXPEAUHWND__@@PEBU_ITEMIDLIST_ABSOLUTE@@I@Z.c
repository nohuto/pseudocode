/*
 * XREFs of ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180057AB8
 * Callers:
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180056510 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x18051A6D8 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800589C0 (SHChangeNotifyDeregister.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CNotifySubclassWndProc::_UnregisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int *v3; // rdx
  int v4; // eax
  _DWORD *ItemPtr; // rbx
  ULONG v7; // edi

  v3 = (int *)*((_QWORD *)this + 1);
  v4 = 0;
  if ( v3 )
    v4 = *v3;
  if ( v4 == 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 1), 0);
    v7 = ItemPtr[2];
    CoTaskMemFree(*(LPVOID *)ItemPtr);
    (*(void (__fastcall **)(CNotifySubclassWndProc *, _QWORD))(*(_QWORD *)this + 16LL))(this, *((_QWORD *)ItemPtr + 2));
    g_pfn_DSA_DeleteItem(*((HDSA *)this + 1), 0);
    SHChangeNotifyDeregister(v7);
  }
}
