/*
 * XREFs of sub_18032FE70 @ 0x18032FE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18033291C @ 0x18033291C (sub_18033291C.c)
 *     sub_180332FD0 @ 0x180332FD0 (sub_180332FD0.c)
 */

__int64 __fastcall sub_18032FE70(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  __int64 result; // rax
  DirectUI::Element *v5; // rcx
  struct HGADGET__ *v6; // rax
  DirectUI::Element *v7; // rcx
  struct HGADGET__ *v8; // rax

  DirectUI::Element::OnHosted(a1, a2);
  sub_18033291C(a1);
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  AddLayeredRef(DisplayNode);
  result = sub_180332FD0(a1);
  v5 = (DirectUI::Element *)*((_QWORD *)a1 + 46);
  if ( v5 )
  {
    v6 = DirectUI::Element::GetDisplayNode(v5);
    result = AddLayeredRef(v6);
  }
  v7 = (DirectUI::Element *)*((_QWORD *)a1 + 44);
  if ( v7 )
  {
    v8 = DirectUI::Element::GetDisplayNode(v7);
    return AddLayeredRef(v8);
  }
  return result;
}
