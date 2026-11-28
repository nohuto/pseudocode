/*
 * XREFs of ?QueryInterface@CShellCmdFileIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803348F0
 * Callers:
 *     ?QueryInterface@CShellCmdFileIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017A8C0 (-QueryInterface@CShellCmdFileIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellCmdFileIcon@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017A8D0 (-QueryInterface@CShellCmdFileIcon@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellCmdFileIcon::QueryInterface(CShellCmdFileIcon *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180622A60, a2, a3);
}
