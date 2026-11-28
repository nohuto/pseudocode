/*
 * XREFs of sub_1803AF010 @ 0x1803AF010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 *     sub_1803B0698 @ 0x1803B0698 (sub_1803B0698.c)
 *     sub_1803B096C @ 0x1803B096C (sub_1803B096C.c)
 *     sub_1803C1634 @ 0x1803C1634 (sub_1803C1634.c)
 *     sub_1805A5F00 @ 0x1805A5F00 (sub_1805A5F00.c)
 */

__int64 __fastcall sub_1803AF010(__int64 a1, struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  __int64 v7; // rdx
  __int64 result; // rax

  DirectUI::TouchButton::OnHosted((DirectUI::TouchButton *)a1, a2);
  v3 = StrToID(L"ListTileDisplayName");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v3);
  sub_1803B0698(a1, Descendent, a1 + 616);
  v5 = StrToID(L"Plate");
  v6 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
  sub_1803AC1BC(v6, (_DWORD *)(a1 + 636));
  sub_1803C1634(a1 + 768, a1 + 656, a1 + 676);
  LOBYTE(v7) = 1;
  result = sub_1805A5F00(a1 + 800, v7);
  if ( *(_BYTE *)(a1 + 756) )
    return sub_1803B096C(a1, 0LL);
  return result;
}
