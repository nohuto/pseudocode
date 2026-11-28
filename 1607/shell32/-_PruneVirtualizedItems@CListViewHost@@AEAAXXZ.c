/*
 * XREFs of ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x1800BAE58
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180021F30 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800BAD90 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180093850 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_PruneVirtualizedItems(CListViewHost *this)
{
  unsigned int *v1; // rax
  unsigned int v3; // edi
  unsigned int i; // ebx
  _QWORD *ItemPtr; // r14

  v1 = (unsigned int *)*((_QWORD *)this + 20);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), i);
    if ( *ItemPtr )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*ItemPtr + 56LL))(*ItemPtr) )
        CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
    }
  }
}
