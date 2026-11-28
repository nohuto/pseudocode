/*
 * XREFs of ?GetMinSize@CDUISizerElement@@QEAAHXZ @ 0x180089B00
 * Callers:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x180089F80 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x1804B696C (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetMinSize(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1804F9A38, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
