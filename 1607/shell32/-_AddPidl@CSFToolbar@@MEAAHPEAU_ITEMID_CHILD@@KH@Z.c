/*
 * XREFs of ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x1805175E0
 * Callers:
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x180524B00 (-_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x18048B4B8 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x18048B4F4 (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18051714C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x18051A5C0 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 *     DPA_GetPtrIndex @ 0x18052FFB0 (DPA_GetPtrIndex.c)
 */

__int64 __fastcall CSFToolbar::_AddPidl(CSFToolbar *this, struct _ITEMID_CHILD *a2, char a3, int a4)
{
  unsigned int PtrIndex; // esi
  struct ORDERITEM *v8; // rax
  struct ORDERITEM *v9; // rdi
  int inserted; // ebp
  IBDATA *v11; // rax

  PtrIndex = a4;
  if ( *((_QWORD *)this + 35) && (v8 = OrderItem_Create(a2, a4), (v9 = v8) != 0LL) )
  {
    inserted = DPA_InsertPtr(*((HDPA *)this + 35), PtrIndex, v8);
    if ( inserted != -1 )
    {
      ++*((_DWORD *)this + 93);
      if ( !_bittest((const signed __int32 *)this + 92, 0x10u) && (a3 & 1) == 0 )
      {
        CSFToolbar::_SortDPA(this, *((struct _DPA **)this + 35));
        PtrIndex = g_pfn_DPA_GetPtrIndex(*((HDPA *)this + 35), v9);
      }
      v11 = (IBDATA *)(*(__int64 (__fastcall **)(CSFToolbar *, struct ORDERITEM *, _QWORD, _QWORD))(*(_QWORD *)this
                                                                                                  + 88LL))(
                        this,
                        v9,
                        PtrIndex,
                        0LL);
      if ( v11 )
      {
        IBDATA::Release(v11);
        return 1LL;
      }
      g_pfn_DPA_DeletePtr(*((HDPA *)this + 35), inserted);
    }
    OrderItem_Free((LPVOID *)v9, 1);
  }
  else
  {
    CoTaskMemFree(a2);
  }
  return 0LL;
}
