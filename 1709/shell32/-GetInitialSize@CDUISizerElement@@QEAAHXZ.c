/*
 * XREFs of ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x18006933C
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x180069454 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x180069654 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetInitialSize(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1804F8F80, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
