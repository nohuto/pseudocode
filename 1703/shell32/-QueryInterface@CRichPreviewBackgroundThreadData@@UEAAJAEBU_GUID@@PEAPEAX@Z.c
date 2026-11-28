/*
 * XREFs of ?QueryInterface@CRichPreviewBackgroundThreadData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041C8F0
 * Callers:
 *     ?QueryInterface@CRichPreviewBackgroundThreadData@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CA40 (-QueryInterface@CRichPreviewBackgroundThreadData@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRichPreviewBackgroundThreadData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CA50 (-QueryInterface@CRichPreviewBackgroundThreadData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRichPreviewBackgroundThreadData::QueryInterface(
        CRichPreviewBackgroundThreadData *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180502950, a2, a3);
}
