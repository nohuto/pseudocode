/*
 * XREFs of sub_180336224 @ 0x180336224
 * Callers:
 *     sub_180335628 @ 0x180335628 (sub_180335628.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180336224(DirectUI::Element *a1, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_180164090, 1, Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
