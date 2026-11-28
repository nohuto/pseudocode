/*
 * XREFs of sub_1803AEED0 @ 0x1803AEED0
 * Callers:
 *     <none>
 * Callees:
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_1803AEED0(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rdx
  struct IDuiBehavior *v6; // rdx
  __int64 result; // rax

  v1 = 0LL;
  if ( !*(_QWORD *)(a1 + 192) )
  {
    v3 = StrToID(L"TileContentElement");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 360), v3);
    GsDriverEntry_0(a1 + 184, Descendent);
  }
  DirectUI::Element::AddBehavior((DirectUI::Element *)(a1 - 360), *(struct IDuiBehavior **)(a1 + 112));
  DirectUI::Element::AddBehavior((DirectUI::Element *)(a1 - 360), *(struct IDuiBehavior **)(a1 + 104));
  DirectUI::Element::AddBehavior((DirectUI::Element *)(a1 - 360), *(struct IDuiBehavior **)(a1 + 120));
  DirectUI::Element::AddBehavior((DirectUI::Element *)(a1 - 360), *(struct IDuiBehavior **)(a1 + 128));
  v5 = *(_QWORD *)(a1 + 96);
  if ( v5 )
    v6 = (struct IDuiBehavior *)(v5 + 16);
  else
    v6 = 0LL;
  DirectUI::Element::AddBehavior((DirectUI::Element *)(a1 - 360), v6);
  if ( a1 != 360 )
    v1 = a1 + 32;
  result = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(result + 72) = v1;
  return result;
}
