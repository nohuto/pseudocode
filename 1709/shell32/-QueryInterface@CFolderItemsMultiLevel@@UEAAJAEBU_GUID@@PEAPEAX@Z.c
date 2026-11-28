/*
 * XREFs of ?QueryInterface@CFolderItemsMultiLevel@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048C8D0
 * Callers:
 *     ?QueryInterface@CFolderItemsMultiLevel@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E630 (-QueryInterface@CFolderItemsMultiLevel@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E640 (-QueryInterface@CFolderItemsMultiLevel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E650 (-QueryInterface@CFolderItemsMultiLevel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E660 (-QueryInterface@CFolderItemsMultiLevel@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItemsMultiLevel::QueryInterface(
        CFolderItemsMultiLevel *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180502310, a2, a3);
}
