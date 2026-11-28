/*
 * XREFs of ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x18049E140
 * Callers:
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x1804AA2D0 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_OnFSNotifyRename@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x1804AB780 (-_OnFSNotifyRename@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x1804006A4 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1804928EC (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x1804A002C (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 */

void __fastcall CSFToolbar::_FillToolbar(CSFToolbar *this)
{
  int v1; // eax
  bool v3; // zf
  _QWORD *v4; // rbx
  __int64 v5; // rax
  int *v6; // rax
  __int64 v7; // rbx
  HDPA v8; // rax
  __int64 v9; // rbp
  int v10; // esi
  __int64 i; // rbx
  __int64 v12; // rcx
  struct ORDERITEM *v13; // rax

  v1 = *((_DWORD *)this + 92);
  if ( (v1 & 4) != 0 && *((_QWORD *)this + 27) )
  {
    v3 = *((_QWORD *)this + 34) == 0LL;
    *((_DWORD *)this + 92) = v1 | 8;
    if ( v3 )
    {
      v6 = (int *)*((_QWORD *)this + 35);
      if ( v6 )
      {
        v7 = *v6;
        v8 = g_pfn_DPA_Create(*v6);
        *((_QWORD *)this + 36) = v8;
        if ( v8 )
        {
          v9 = v7;
          v10 = 0;
          for ( i = 0LL; i < v9; ++i )
          {
            v12 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8 * i);
            v13 = OrderItem_Create(*(struct _ITEMID_CHILD **)v12, *(_DWORD *)(v12 + 8));
            if ( v13 )
              DPA_InsertPtr(*((HDPA *)this + 36), v10, v13);
            ++v10;
          }
        }
      }
      CSFToolbar::_SortDPA(this, *((struct _DPA **)this + 36));
    }
    else
    {
      v4 = (_QWORD *)((char *)this + 288);
      OrderList_Destroy((struct _DPA **)this + 36);
      v5 = *((_QWORD *)this + 34);
      *((_QWORD *)this + 34) = 0LL;
      *v4 = v5;
      (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 48LL))(this);
    }
    (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 96LL))(this, 96LL);
  }
}
