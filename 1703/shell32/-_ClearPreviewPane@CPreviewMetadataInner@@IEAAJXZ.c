/*
 * XREFs of ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x1800F89A0
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1800E05E4 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x180393390 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x180394728 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 * Callees:
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1800F8958 (-_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ.c)
 */

__int64 __fastcall CPreviewMetadataInner::_ClearPreviewPane(CPreviewMetadataInner *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_DWORD *)this + 83) )
  {
    v1 = -2147467259;
    *((_DWORD *)this + 74) = 1;
  }
  else
  {
    CPreviewMetadataInner::_ResetPreviewPane(this);
  }
  return v1;
}
