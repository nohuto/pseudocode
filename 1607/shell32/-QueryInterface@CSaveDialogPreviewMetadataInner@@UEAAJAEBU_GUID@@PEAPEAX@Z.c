/*
 * XREFs of ?QueryInterface@CSaveDialogPreviewMetadataInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142550
 * Callers:
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCDD0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCDE0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCDF0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCE00 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCE10 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CSaveDialogPreviewMetadataInner::QueryInterface(
        CSaveDialogPreviewMetadataInner *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805A4A30, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(this, &stru_180589070, riid, ppv);
    if ( result < 0 )
      return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
