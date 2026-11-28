/*
 * XREFs of ?GetSite@CExplorerCommandOnUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EBE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerCommandOnUICommand::GetSite(IUnknown **this, const struct _GUID *a2, void **a3)
{
  return IUnknown_GetSite(this[2], a2, a3);
}
