/*
 * XREFs of ?GetVertical@CPreviewThumbnail@@QEAA_NXZ @ 0x180002678
 * Callers:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x180002554 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x180002C50 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CPreviewThumbnail::GetVertical(CPreviewThumbnail *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, CPreviewThumbnail::VerticalProp, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
