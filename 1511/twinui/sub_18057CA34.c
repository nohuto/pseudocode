/*
 * XREFs of sub_18057CA34 @ 0x18057CA34
 * Callers:
 *     sub_1803BC3F0 @ 0x1803BC3F0 (sub_1803BC3F0.c)
 *     sub_18057CA98 @ 0x18057CA98 (sub_18057CA98.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057CA34(DirectUI::Element *a1)
{
  signed int v1; // ebx
  DirectUI::Element *Parent; // rdi
  struct HGADGET__ *DisplayNode; // rax
  int v4; // ebx

  v1 = 0;
  Parent = DirectUI::Element::GetParent(a1);
  do
  {
    if ( !Parent )
      break;
    DisplayNode = DirectUI::Element::GetDisplayNode(Parent);
    v4 = -((unsigned int)SetGadgetFlags(DisplayNode, 0LL, 0x4000LL) == 0);
    Parent = DirectUI::Element::GetParent(Parent);
    v1 = v4 & 0x80004005;
  }
  while ( v1 >= 0 );
  return (unsigned int)v1;
}
