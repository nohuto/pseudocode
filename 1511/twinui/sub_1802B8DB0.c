/*
 * XREFs of sub_1802B8DB0 @ 0x1802B8DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B8DB0(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  struct DirectUI::Value *ElementRef; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  ElementRef = DirectUI::Value::CreateElementRef(a2);
  v4 = ElementRef;
  if ( !ElementRef )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_180162370, 1, ElementRef);
  DirectUI::Value::Release(v4);
  return v6;
}
