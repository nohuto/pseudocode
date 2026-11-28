/*
 * XREFs of ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800C8DA4
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180015630 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800157A0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800C7280 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800C7320 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x1800C7E38 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800C8BE0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1803B254C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800C5FB0 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 */

void __fastcall CListViewHost::_ClearVisibleItemCache(CListViewHost *this)
{
  char *v2; // rcx
  struct _DSA *v3; // rcx

  v2 = (char *)this + 1056;
  if ( v2 )
  {
    *((_DWORD *)v2 + 4) = -1;
    CListViewHost::s_ClearViewItemEntry(v2, 0LL);
  }
  *((_DWORD *)this + 44) = 0;
  v3 = (struct _DSA *)*((_QWORD *)this + 21);
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_DWORD *)this + 48) = -1;
  *((_DWORD *)this + 49) = -1;
}
