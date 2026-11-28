/*
 * XREFs of ?QueryInterface@CContextMenuOnContextMenuArray@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180479BA0
 * Callers:
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E2A0 (-QueryInterface@CContextMenuOnContextMenuArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E2B0 (-QueryInterface@CContextMenuOnContextMenuArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E2C0 (-QueryInterface@CContextMenuOnContextMenuArray@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E2D0 (-QueryInterface@CContextMenuOnContextMenuArray@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E2E0 (-QueryInterface@CContextMenuOnContextMenuArray@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuOnContextMenuArray::QueryInterface(
        CContextMenuOnContextMenuArray *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18052E6D0, a2, a3);
}
