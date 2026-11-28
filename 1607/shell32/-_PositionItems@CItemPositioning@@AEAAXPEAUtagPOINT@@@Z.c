/*
 * XREFs of ?_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x1801584D0
 * Callers:
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x180158134 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x180158554 (-_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CItemPositioning::_PositionItems(CItemPositioning *this, struct tagPOINT *a2)
{
  unsigned int v4; // edx
  struct tagPOINT *v5; // r9

  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, struct tagPOINT *, int))(**(_QWORD **)this + 128LL))(
    *(_QWORD *)this,
    1LL,
    *((_QWORD *)this + 1),
    a2,
    536870941);
  v4 = *((_DWORD *)this + 6);
  if ( v4 > 1 )
  {
    v5 = 0LL;
    if ( a2 )
      v5 = a2 + 1;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, struct tagPOINT *, int))(**(_QWORD **)this + 128LL))(
      *(_QWORD *)this,
      v4 - 1,
      *((_QWORD *)this + 1) + 8LL,
      v5,
      536870913);
  }
}
