/*
 * XREFs of ?GetHideProperty@CPreviewThumbnail@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z @ 0x18001FA68
 * Callers:
 *     ?Notify@CPreviewThumbnail@@UEAAJPEBG@Z @ 0x18001F880 (-Notify@CPreviewThumbnail@@UEAAJPEBG@Z.c)
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x18001F8D8 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CPreviewThumbnail::GetHideProperty(
        CPreviewThumbnail *this,
        struct DirectUI::Value **a2)
{
  struct DirectUI::Value *Value; // rax

  Value = DirectUI::Element::GetValue(this, CPreviewThumbnail::HidePropertyProp, 2, 0LL);
  *a2 = Value;
  return DirectUI::Value::GetString(Value);
}
