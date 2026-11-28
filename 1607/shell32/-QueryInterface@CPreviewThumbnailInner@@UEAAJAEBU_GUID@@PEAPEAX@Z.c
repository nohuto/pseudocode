/*
 * XREFs of ?QueryInterface@CPreviewThumbnailInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116630
 * Callers:
 *     ?QueryInterface@CPreviewThumbnailInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCCA0 (-QueryInterface@CPreviewThumbnailInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCCB0 (-QueryInterface@CPreviewThumbnailInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCCC0 (-QueryInterface@CPreviewThumbnailInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCCD0 (-QueryInterface@CPreviewThumbnailInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCCE0 (-QueryInterface@CPreviewThumbnailInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCCF0 (-QueryInterface@CPreviewThumbnailInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPreviewThumbnailInner::QueryInterface(CPreviewThumbnailInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805A47E0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
