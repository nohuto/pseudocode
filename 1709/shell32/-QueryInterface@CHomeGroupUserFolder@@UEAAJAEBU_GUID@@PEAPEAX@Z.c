/*
 * XREFs of ?QueryInterface@CHomeGroupUserFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D9E0
 * Callers:
 *     ?QueryInterface@CHomeGroupUserFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D1C0 (-QueryInterface@CHomeGroupUserFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D1D0 (-QueryInterface@CHomeGroupUserFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D1E0 (-QueryInterface@CHomeGroupUserFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D1F0 (-QueryInterface@CHomeGroupUserFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D200 (-QueryInterface@CHomeGroupUserFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D210 (-QueryInterface@CHomeGroupUserFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupUserFolder::QueryInterface(CHomeGroupUserFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CHomeGroupUserFolder::QueryInterface'::`2'::qit, a2, a3);
}
