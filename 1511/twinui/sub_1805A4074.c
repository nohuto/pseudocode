/*
 * XREFs of sub_1805A4074 @ 0x1805A4074
 * Callers:
 *     sub_1805A3D90 @ 0x1805A3D90 (sub_1805A3D90.c)
 *     sub_1805A3DE0 @ 0x1805A3DE0 (sub_1805A3DE0.c)
 *     sub_1805A3EC0 @ 0x1805A3EC0 (sub_1805A3EC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A4074(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_180170A80, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
