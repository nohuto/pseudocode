/*
 * XREFs of ?QueryInterface@CDirectoryAssocList@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B56F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDirectoryAssocList::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CFileAssocList::QueryInterface((CFileAssocList *)(a1 - 16), a2, a3);
}
