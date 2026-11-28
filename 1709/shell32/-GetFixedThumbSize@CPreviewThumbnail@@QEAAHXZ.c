/*
 * XREFs of ?GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x1800026EC
 * Callers:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x180002554 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x1800031C0 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnail::GetFixedThumbSize(CPreviewThumbnail *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, CPreviewThumbnail::FixedThumbSizeProp, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
