/*
 * XREFs of ?QueryInterface@CMyDocsFolderLinkResolver@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMyDocsFolderLinkResolver::QueryInterface(
        CMyDocsFolderLinkResolver *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805006A0, a2, a3);
}
