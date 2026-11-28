/*
 * XREFs of ?_SelectEntry@CItemStore@@AEAAXHPEAUITEMENTRY@@@Z @ 0x18032C4D0
 * Callers:
 *     ?InsertItem@CItemStore@@UEAAJPEAUIChildId@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z @ 0x18032B310 (-InsertItem@CItemStore@@UEAAJPEAUIChildId@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z.c)
 *     ?SetItemIDListAndFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIChildId@@W4ITEM_FLAGS@@2@Z @ 0x18032BFE0 (-SetItemIDListAndFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIChildId@@W4ITEM_FLAGS@@2@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 */

void __fastcall CItemStore::_SelectEntry(CItemStore *this, int a2, struct ITEMENTRY *a3)
{
  int v5; // edx

  v5 = *((_DWORD *)this + 18);
  if ( v5 != -1 )
    *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), v5) + 15) = a2;
  *((_DWORD *)a3 + 15) = -1;
  *((_DWORD *)a3 + 14) = *((_DWORD *)this + 18);
  *((_DWORD *)this + 18) = a2;
}
