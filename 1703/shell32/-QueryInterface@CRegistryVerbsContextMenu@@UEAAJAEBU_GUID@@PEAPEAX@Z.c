/*
 * XREFs of ?QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A6D0
 * Callers:
 *     ?QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801160E0 (-QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801160F0 (-QueryInterface@CRegistryVerbsContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116100 (-QueryInterface@CRegistryVerbsContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116110 (-QueryInterface@CRegistryVerbsContextMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116120 (-QueryInterface@CRegistryVerbsContextMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116130 (-QueryInterface@CRegistryVerbsContextMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116140 (-QueryInterface@CRegistryVerbsContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116150 (-QueryInterface@CRegistryVerbsContextMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegistryVerbsContextMenu::QueryInterface(
        CRegistryVerbsContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, a2, a3);
}
