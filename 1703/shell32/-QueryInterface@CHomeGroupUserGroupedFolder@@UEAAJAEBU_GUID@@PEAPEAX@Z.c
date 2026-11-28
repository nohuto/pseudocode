/*
 * XREFs of ?QueryInterface@CHomeGroupUserGroupedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FDE30
 * Callers:
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BFB0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BFC0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BFD0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BFE0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BFF0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C000 (-QueryInterface@CHomeGroupUserGroupedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C010 (-QueryInterface@CHomeGroupUserGroupedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C020 (-QueryInterface@CHomeGroupUserGroupedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C030 (-QueryInterface@CHomeGroupUserGroupedFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C040 (-QueryInterface@CHomeGroupUserGroupedFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C050 (-QueryInterface@CHomeGroupUserGroupedFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C060 (-QueryInterface@CHomeGroupUserGroupedFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupUserGroupedFolder::QueryInterface(
        CHomeGroupUserGroupedFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CHomeGroupUserGroupedFolder::QueryInterface'::`2'::qit, a2, a3);
}
