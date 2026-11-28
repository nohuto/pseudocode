/*
 * XREFs of ?_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z @ 0x180118E00
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18001CF30 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x180142444 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_SetTargetInfo(IUnknown **this, IUnknown *a2, IUnknown *a3)
{
  IUnknown_Set(this + 35, a2);
  IUnknown_Set(this + 36, a3);
}
