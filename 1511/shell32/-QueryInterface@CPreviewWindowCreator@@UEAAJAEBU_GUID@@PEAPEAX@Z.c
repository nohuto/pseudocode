/*
 * XREFs of ?QueryInterface@CPreviewWindowCreator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B80F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPreviewWindowCreator::QueryInterface(
        CPreviewWindowCreator *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806237D0, a2, a3);
}
