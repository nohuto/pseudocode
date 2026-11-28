/*
 * XREFs of ?QueryInterface@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180355C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellKnownFolderHandler::QueryInterface(
        CShellKnownFolderHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805B08C0, a2, a3);
}
