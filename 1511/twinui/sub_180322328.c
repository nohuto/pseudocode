/*
 * XREFs of sub_180322328 @ 0x180322328
 * Callers:
 *     sub_180321540 @ 0x180321540 (sub_180321540.c)
 *     sub_180322264 @ 0x180322264 (sub_180322264.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180322328(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_180163E30, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
