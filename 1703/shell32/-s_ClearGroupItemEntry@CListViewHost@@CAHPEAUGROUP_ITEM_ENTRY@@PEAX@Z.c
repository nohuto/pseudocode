/*
 * XREFs of ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x1803B3600
 * Callers:
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x1803B09C0 (-_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x1803B1D58 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x1803B2BDC (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x1803B2D04 (-_RemoveGroup@CListViewHost@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CViewGroup@@UEAAKXZ @ 0x1803AF870 (-Release@CViewGroup@@UEAAKXZ.c)
 *     ?_UnadviseItem@CViewGroup@@AEAAXXZ @ 0x1803B316C (-_UnadviseItem@CViewGroup@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::s_ClearGroupItemEntry(CViewGroup **p, void *pData)
{
  CViewGroup *v3; // rdi
  __int64 v4; // rcx
  CViewGroup *v5; // rcx
  CViewGroup *v6; // rcx

  if ( p )
  {
    v3 = *p;
    if ( *p )
    {
      v4 = *((_QWORD *)v3 + 5);
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 120LL))(v4, *((unsigned int *)v3 + 13));
        *((_DWORD *)v3 + 13) = 0;
        SafeRelease<IUpdatableItemSet>((__int64 *)v3 + 5);
      }
      CViewGroup::_UnadviseItem(v3);
      v5 = *p;
      *p = 0LL;
      if ( v5 )
        CViewGroup::Release(v5);
    }
    v6 = p[1];
    if ( v6 )
    {
      (*(void (__fastcall **)(CViewGroup *, _QWORD))(*(_QWORD *)v6 + 104LL))(v6, *((unsigned int *)p + 4));
      (*(void (__fastcall **)(CViewGroup *))(*(_QWORD *)p[1] + 16LL))(p[1]);
    }
    *p = 0LL;
    p[1] = 0LL;
    p[2] = 0LL;
  }
  return 1LL;
}
