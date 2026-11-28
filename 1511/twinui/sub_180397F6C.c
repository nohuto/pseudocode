/*
 * XREFs of sub_180397F6C @ 0x180397F6C
 * Callers:
 *     sub_1803957C0 @ 0x1803957C0 (sub_1803957C0.c)
 *     sub_180396034 @ 0x180396034 (sub_180396034.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180397F6C(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1801653E0, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
