/*
 * XREFs of ?QueryInterface@CFolderItemsMultiLevel@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180535CA0
 * Callers:
 *     ?QueryInterface@CFolderItemsMultiLevel@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183DD0 (-QueryInterface@CFolderItemsMultiLevel@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183DE0 (-QueryInterface@CFolderItemsMultiLevel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183DF0 (-QueryInterface@CFolderItemsMultiLevel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183E00 (-QueryInterface@CFolderItemsMultiLevel@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItemsMultiLevel::QueryInterface(
        CFolderItemsMultiLevel *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180625ED0, a2, a3);
}
