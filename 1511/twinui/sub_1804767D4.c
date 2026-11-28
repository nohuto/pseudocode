/*
 * XREFs of sub_1804767D4 @ 0x1804767D4
 * Callers:
 *     sub_18048ADF0 @ 0x18048ADF0 (sub_18048ADF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804767D4(DirectUI::Element *a1, unsigned int a2, unsigned int a3)
{
  struct DirectUI::Value *Size; // rax
  DirectUI::Value *v5; // rdi
  unsigned int v7; // ebx

  Size = (struct DirectUI::Value *)DirectUI::Value::CreateSize(a2, a3, 0LL);
  v5 = Size;
  if ( !Size )
    return 2147942414LL;
  v7 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_18016B9B0, 1, Size);
  DirectUI::Value::Release(v5);
  return v7;
}
