/*
 * XREFs of ?GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z @ 0x1801301F8
 * Callers:
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x18012BAA0 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x180153A10 (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 *     ?CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180153E6C (-CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x1804CA578 (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     SHBindToHandlerByIDList @ 0x180130214 (SHBindToHandlerByIDList.c)
 */

__int64 __fastcall GetTopViewAwareItemFromIDList(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        struct ITopViewAwareItem **a2,
        int a3,
        int a4)
{
  return SHBindToHandlerByIDList((int)a1, (int)a2, a3, a4, (BOOL)a2);
}
