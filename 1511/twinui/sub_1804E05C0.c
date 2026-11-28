/*
 * XREFs of sub_1804E05C0 @ 0x1804E05C0
 * Callers:
 *     sub_1804DEF58 @ 0x1804DEF58 (sub_1804DEF58.c)
 *     sub_1804DF814 @ 0x1804DF814 (sub_1804DF814.c)
 * Callees:
 *     sub_180548A58 @ 0x180548A58 (sub_180548A58.c)
 */

int __fastcall sub_1804E05C0(__int64 a1, DirectUI::Element *a2)
{
  __int64 v2; // r8
  __int64 v4; // rax
  int result; // eax

  v2 = *(_QWORD *)(a1 + 272);
  if ( !v2 )
    goto LABEL_6;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(v2 + 2 * v4) );
  if ( !v4 || (result = sub_180548A58(a2, DirectUI::Element::ContentProp, v2, 0LL), result < 0) )
  {
LABEL_6:
    DirectUI::Element::SetLayoutPos(a2, -3);
    return DirectUI::Element::SetVisible(a2, 0);
  }
  return result;
}
