/*
 * XREFs of ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ @ 0x180535DF0
 * Callers:
 *     ?InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805356C0 (-InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180535D80 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x180535E1C (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 * Callees:
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 */

struct _DPA *__fastcall CFolderItemsMultiLevel::_GetHDPA(CFolderItemsMultiLevel *this)
{
  if ( !*((_QWORD *)this + 12) )
    *((_QWORD *)this + 12) = g_pfn_DPA_Create(0);
  return (struct _DPA *)*((_QWORD *)this + 12);
}
