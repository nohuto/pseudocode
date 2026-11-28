/*
 * XREFs of ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x180158E20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180085934 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x18014B400 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180159778 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x180257050 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x1802830C0 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18028A888 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CDefView::SelectAndPositionItems(
        struct IItemCollection **this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        struct tagPOINT *a4,
        unsigned int a5)
{
  unsigned int v9; // r13d
  int ItemCountCached; // ebp
  struct IItemCollection *v11; // rax
  int v12; // ebp
  unsigned int v13; // ebx
  const struct _ITEMID_CHILD **v14; // r12
  struct IItemCollection *v15; // rax
  int v16; // ecx
  struct tagPOINT *v17; // r9
  struct IItemCollection *v19; // rcx
  CDefView *v20; // rbp
  const struct _ITEMID_CHILD **v21; // rdi
  struct tagPOINT *v22; // rcx
  __int64 v23; // [rsp+30h] [rbp-78h] BYREF
  int v24; // [rsp+38h] [rbp-70h]
  __int64 v25; // [rsp+40h] [rbp-68h] BYREF
  int v26; // [rsp+48h] [rbp-60h]

  if ( this[151] )
  {
    v9 = a5;
    ItemCountCached = IItemCollection_GetItemCountCached(this[153]);
    if ( (a5 & 0x20000000) == 0
      && a2
      && a3
      && a4
      && (unsigned int)CDefView::_IsInsertMarkView((CDefView *)(this - 1))
      && ItemCountCached > 1
      && (int)CDefView::_FindItemAndIndex((CDefView *)(this - 1), *a3, (struct tagLCITEM *)&v25) >= 0 )
    {
      if ( v26 != -1 )
      {
        v19 = this[151];
        v24 = -1;
        v23 = 0LL;
        (*(void (__fastcall **)(struct IItemCollection *, struct tagPOINT *, __int64 *))(*(_QWORD *)v19 + 136LL))(
          v19,
          a4,
          &v23);
        if ( v23 && v24 != v26 && v24 != -1 && v24 < ItemCountCached )
        {
          v9 = a5 | 0x20000000;
          CDefView::MoveObjects((CDefView *)(this + 3), a3, a2, v24);
        }
        SafeRelease<IShellItemArray>(&v23);
      }
      SafeRelease<IShellItemArray>(&v25);
    }
    v11 = this[106];
    if ( v11 )
      v12 = *(_DWORD *)v11;
    else
      v12 = 0;
    v13 = 0;
    if ( a2 )
    {
      v14 = a3;
      do
      {
        v15 = this[106];
        if ( v15 )
          v16 = *(_DWORD *)v15;
        else
          v16 = 0;
        if ( v12 != v16 )
          break;
        v17 = a4 ? &a4[v13] : 0LL;
        CDefView::SelectAndPositionItem((CDefView *)(this - 1), *v14, v9, v17);
        ++v13;
        ++v14;
      }
      while ( v13 < a2 );
      if ( v13 < a2 )
      {
        v20 = (CDefView *)(this - 1);
        v21 = &a3[v13];
        do
        {
          if ( a4 )
            v22 = &a4[v13];
          else
            v22 = 0LL;
          CDefView::_DelaySelectAndPositionItem(v20, *v21, v9, 0, v22);
          ++v13;
          ++v21;
        }
        while ( v13 < a2 );
      }
    }
  }
  return 0LL;
}
