/*
 * XREFs of sub_18033A8F4 @ 0x18033A8F4
 * Callers:
 *     sub_1803326B8 @ 0x1803326B8 (sub_1803326B8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18033A8F4(DirectUI::Element *a1, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_180164140, 1, Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
