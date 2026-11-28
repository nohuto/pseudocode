/*
 * XREFs of ?AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ @ 0x1801BCC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::AddRef(__int64 a1)
{
  return CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)(a1 - 64));
}
