/*
 * XREFs of sub_180397EB8 @ 0x180397EB8
 * Callers:
 *     sub_180396270 @ 0x180396270 (sub_180396270.c)
 *     sub_180397560 @ 0x180397560 (sub_180397560.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180397EB8(DirectUI::Element *a1)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v3; // rdi
  unsigned int v5; // ebx

  Bool = DirectUI::Value::CreateBool(1);
  v3 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v5 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1801653D0, 1, Bool);
  DirectUI::Value::Release(v3);
  return v5;
}
