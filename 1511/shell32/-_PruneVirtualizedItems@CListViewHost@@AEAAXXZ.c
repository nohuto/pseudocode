/*
 * XREFs of ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x1800E9188
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180044C70 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800E90C0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800C3810 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CListViewHost::_PruneVirtualizedItems(CListViewHost *this)
{
  unsigned int *v1; // rax
  unsigned int v3; // esi
  unsigned int i; // edi
  _QWORD *ItemPtr; // rax
  _QWORD *v6; // r14

  v1 = (unsigned int *)*((_QWORD *)this + 20);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), i);
    v6 = ItemPtr;
    if ( *ItemPtr )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*ItemPtr + 56LL))(*ItemPtr) )
        CListViewHost::s_ClearViewItemEntry(v6, 0LL);
    }
  }
}
