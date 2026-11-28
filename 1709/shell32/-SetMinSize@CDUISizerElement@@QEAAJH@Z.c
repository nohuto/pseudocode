/*
 * XREFs of ?SetMinSize@CDUISizerElement@@QEAAJH@Z @ 0x1800FDD2C
 * Callers:
 *     ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800DBE50 (-SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::SetMinSize(CDUISizerElement *this)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v3; // rdi
  unsigned int v4; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(65LL, 0LL);
  v3 = Int;
  if ( !Int )
    return 2147942414LL;
  v4 = DirectUI::Element::SetValue(this, (const struct DirectUI::PropertyInfo *)&off_1804F8FB0, 1, Int);
  DirectUI::Value::Release(v3);
  return v4;
}
