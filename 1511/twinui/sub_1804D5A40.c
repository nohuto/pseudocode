/*
 * XREFs of sub_1804D5A40 @ 0x1804D5A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804D44D0 @ 0x1804D44D0 (sub_1804D44D0.c)
 *     sub_1804D4914 @ 0x1804D4914 (sub_1804D4914.c)
 */

struct DirectUI::Element *__fastcall sub_1804D5A40(
        DirectUI::Element *a1,
        struct DirectUI::Element *a2,
        int a3,
        __int64 *a4,
        unsigned int a5)
{
  unsigned __int16 v9; // bx
  DirectUI::Element *Root; // rax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  __int64 v13; // rcx

  if ( !a2 )
    return DirectUI::Element::GetAdjacent(a1, a2, a3, (const struct DirectUI::NavReference *)a4, a5);
  if ( !a4 )
    return DirectUI::Element::GetAdjacent(a1, a2, a3, (const struct DirectUI::NavReference *)a4, a5);
  if ( !a4[1] )
    return DirectUI::Element::GetAdjacent(a1, a2, a3, (const struct DirectUI::NavReference *)a4, a5);
  v9 = StrToID(L"UpButton");
  Root = DirectUI::Element::GetRoot(a2);
  Descendent = DirectUI::Element::FindDescendent(Root, v9);
  v12 = Descendent;
  if ( !Descendent || DirectUI::Element::GetLayoutPos(Descendent) == -3 || ((a3 - 9) & 0xFFFFFFFC) != 0 || a3 == 10 )
    return DirectUI::Element::GetAdjacent(a1, a2, a3, (const struct DirectUI::NavReference *)a4, a5);
  v13 = a4[1];
  if ( (!v13 || !(unsigned int)sub_1804D44D0(v13)) && !sub_1804D4914(a4[1]) )
    return DirectUI::Element::GetAdjacent(a1, a2, a3, (const struct DirectUI::NavReference *)a4, a5);
  return v12;
}
