/*
 * XREFs of ?QueryInterface@CSharePointViewFVCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180071270
 * Callers:
 *     ?QueryInterface@CSharePointViewFVCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115D20 (-QueryInterface@CSharePointViewFVCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointViewFVCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115D30 (-QueryInterface@CSharePointViewFVCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseShellFolderViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117A60 (-QueryInterface@CBaseShellFolderViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolderViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117A70 (-QueryInterface@CCDBurnFolderViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePointViewFVCB::QueryInterface(CSharePointViewFVCB *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, a2, a3);
}
