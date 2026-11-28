/*
 * XREFs of ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18049A6D0
 * Callers:
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x1804A76B0 (-_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800A80C0 (DPA_DeletePtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x1803FDB44 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x1803FDB78 (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18049A264 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x18049D5AC (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 *     DPA_GetPtrIndex @ 0x1804B2B90 (DPA_GetPtrIndex.c)
 */

__int64 __fastcall CSFToolbar::_AddPidl(HDPA *this, struct _ITEMID_CHILD *a2, char a3, int a4)
{
  unsigned int PtrIndex; // esi
  struct ORDERITEM *v8; // rax
  struct ORDERITEM *v9; // rdi
  int inserted; // ebp
  IBDATA *v11; // rax

  PtrIndex = a4;
  if ( this[35] && (v8 = OrderItem_Create(a2, a4), (v9 = v8) != 0LL) )
  {
    inserted = DPA_InsertPtr(this[35], PtrIndex, v8);
    if ( inserted != -1 )
    {
      ++*((_DWORD *)this + 93);
      if ( ((_DWORD)this[46] & 0x10000) == 0 && (a3 & 1) == 0 )
      {
        CSFToolbar::_SortDPA((CSFToolbar *)this, this[35]);
        PtrIndex = g_pfn_DPA_GetPtrIndex(this[35], v9);
      }
      v11 = (IBDATA *)(*((__int64 (__fastcall **)(HDPA *, struct ORDERITEM *, _QWORD, _QWORD))*this + 11))(
                        this,
                        v9,
                        PtrIndex,
                        0LL);
      if ( v11 )
      {
        IBDATA::Release(v11);
        return 1LL;
      }
      g_pfn_DPA_DeletePtr(this[35], inserted);
    }
    OrderItem_Free((LPVOID *)v9, 1);
  }
  else
  {
    CoTaskMemFree(a2);
  }
  return 0LL;
}
