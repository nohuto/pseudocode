/*
 * XREFs of sub_1803BD8BC @ 0x1803BD8BC
 * Callers:
 *     sub_1803BBBE0 @ 0x1803BBBE0 (sub_1803BBBE0.c)
 *     sub_1803BC990 @ 0x1803BC990 (sub_1803BC990.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803BD8BC(DirectUI::Element *a1, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_180165A70, 1, Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
