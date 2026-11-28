/*
 * XREFs of ?GetVertical@CPreviewThumbnail@@QEAA_NXZ @ 0x18000BA60
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x18000B000 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x18000B944 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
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
