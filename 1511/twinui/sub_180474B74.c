/*
 * XREFs of sub_180474B74 @ 0x180474B74
 * Callers:
 *     sub_1804744BC @ 0x1804744BC (sub_1804744BC.c)
 *     sub_180474720 @ 0x180474720 (sub_180474720.c)
 *     sub_1804747D0 @ 0x1804747D0 (sub_1804747D0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180474B74(DirectUI::Element **a1, char a2)
{
  DirectUI::Element *Root; // rax
  unsigned int v5; // ebx
  DirectUI::Element *v7; // [rsp+28h] [rbp-20h]
  unsigned int v8[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( a1[30] && (Root = DirectUI::Element::GetRoot((DirectUI::Element *)a1)) != 0LL )
  {
    v7 = Root;
    v8[0] = 0;
    DirectUI::Element::StartDefer(Root, v8);
    v5 = DirectUI::Element::SetLayoutPos(a1[30], a2 != 0 ? -1 : -3);
    if ( v8[0] )
    {
      DirectUI::Element::EndDefer(v7, v8[0]);
      v8[0] = 0;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}
