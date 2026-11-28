/*
 * XREFs of sub_180323434 @ 0x180323434
 * Callers:
 *     sub_180323090 @ 0x180323090 (sub_180323090.c)
 *     sub_180323160 @ 0x180323160 (sub_180323160.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180323434(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_180163E80, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
