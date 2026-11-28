/*
 * XREFs of ?QueryInterface@CSharePointViewFVCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180045AF0
 * Callers:
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180041190 (-QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseShellFolderViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115650 (-QueryInterface@CBaseShellFolderViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointViewFVCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115660 (-QueryInterface@CSharePointViewFVCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointViewFVCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117210 (-QueryInterface@CSharePointViewFVCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolderViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BA00 (-QueryInterface@CCDBurnFolderViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePointViewFVCB::QueryInterface(CSharePointViewFVCB *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, a2, a3);
}
