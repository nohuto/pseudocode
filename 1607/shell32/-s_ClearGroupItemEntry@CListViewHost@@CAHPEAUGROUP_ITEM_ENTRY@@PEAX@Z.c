/*
 * XREFs of ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x1804496A0
 * Callers:
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x180446978 (-_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x180447E28 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180448B74 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x180448C8C (-_RemoveGroup@CListViewHost@@AEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DestroyCollection@CViewGroup@@QEAAXXZ @ 0x1804440E8 (-DestroyCollection@CViewGroup@@QEAAXXZ.c)
 *     ?Release@CViewGroup@@UEAAKXZ @ 0x180445A10 (-Release@CViewGroup@@UEAAKXZ.c)
 */

__int64 __fastcall CListViewHost::s_ClearGroupItemEntry(CViewGroup **p, void *pData)
{
  CViewGroup *v3; // rcx
  CViewGroup *v4; // rcx
  CViewGroup *v5; // rcx

  if ( p )
  {
    v3 = *p;
    if ( v3 )
    {
      CViewGroup::DestroyCollection(v3);
      v4 = *p;
      *p = 0LL;
      if ( v4 )
        CViewGroup::Release(v4);
    }
    v5 = p[1];
    if ( v5 )
    {
      (*(void (__fastcall **)(CViewGroup *, _QWORD))(*(_QWORD *)v5 + 104LL))(v5, *((unsigned int *)p + 4));
      (*(void (__fastcall **)(CViewGroup *))(*(_QWORD *)p[1] + 16LL))(p[1]);
    }
    *p = 0LL;
    p[1] = 0LL;
    p[2] = 0LL;
  }
  return 1LL;
}
