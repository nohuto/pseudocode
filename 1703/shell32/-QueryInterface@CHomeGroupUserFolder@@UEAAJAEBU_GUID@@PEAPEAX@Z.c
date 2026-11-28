/*
 * XREFs of ?QueryInterface@CHomeGroupUserFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041AF40
 * Callers:
 *     ?QueryInterface@CHomeGroupUserFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C950 (-QueryInterface@CHomeGroupUserFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C960 (-QueryInterface@CHomeGroupUserFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C970 (-QueryInterface@CHomeGroupUserFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C980 (-QueryInterface@CHomeGroupUserFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C990 (-QueryInterface@CHomeGroupUserFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C9A0 (-QueryInterface@CHomeGroupUserFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupUserFolder::QueryInterface(CHomeGroupUserFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CHomeGroupUserFolder::QueryInterface'::`2'::qit, a2, a3);
}
