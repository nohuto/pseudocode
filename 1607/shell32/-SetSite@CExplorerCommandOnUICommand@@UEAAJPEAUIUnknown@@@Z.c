/*
 * XREFs of ?SetSite@CExplorerCommandOnUICommand@@UEAAJPEAUIUnknown@@@Z @ 0x1803EC360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerCommandOnUICommand::SetSite(IUnknown **this, struct IUnknown *a2)
{
  return IUnknown_SetSite(this[2], a2);
}
