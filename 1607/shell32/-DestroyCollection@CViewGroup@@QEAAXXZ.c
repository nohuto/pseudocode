/*
 * XREFs of ?DestroyCollection@CViewGroup@@QEAAXXZ @ 0x1804440E8
 * Callers:
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x1804496A0 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CViewGroup::DestroyCollection(CViewGroup *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 120LL))(v2, *((unsigned int *)this + 13));
    *((_DWORD *)this + 13) = 0;
    SafeRelease<IViewSettings>((__int64 *)this + 5);
  }
  CViewGroup::_UnadviseItem(this);
}
