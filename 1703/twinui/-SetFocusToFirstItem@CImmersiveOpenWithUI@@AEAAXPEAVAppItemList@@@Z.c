/*
 * XREFs of ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x180296C14
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180295DA0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CImmersiveOpenWithUI::SetFocusToFirstItem(CImmersiveOpenWithUI *this, AppItemList *itemList)
{
  __int64 Children; // rax
  _QWORD *v3; // rcx
  CValuePtr childrenValuePtr; // [rsp+30h] [rbp+8h] BYREF

  childrenValuePtr._pv = 0LL;
  Children = DirectUI::Element::GetChildren(itemList, &childrenValuePtr);
  if ( Children && (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)Children & 0x10000000) != 0 )
      v3 = *(_QWORD **)(Children + 8);
    else
      v3 = (_QWORD *)(Children + 8);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 168LL))(*v3);
  }
  CValuePtr::Release(&childrenValuePtr);
}
