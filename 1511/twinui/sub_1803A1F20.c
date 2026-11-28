/*
 * XREFs of sub_1803A1F20 @ 0x1803A1F20
 * Callers:
 *     sub_18039D7B4 @ 0x18039D7B4 (sub_18039D7B4.c)
 *     sub_1803A0D28 @ 0x1803A0D28 (sub_1803A0D28.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

int __fastcall sub_1803A1F20(__int64 a1, char a2)
{
  int result; // eax

  *(_DWORD *)(a1 + 448) = 0;
  if ( a2 )
  {
    *(_DWORD *)(a1 + 452) = 0;
    *(_DWORD *)(a1 + 456) = 100;
  }
  *(_DWORD *)(a1 + 488) = 0;
  *(_QWORD *)(a1 + 492) = 0LL;
  sub_1800C57DC(a1 + 376);
  sub_1800C57DC(a1 + 400);
  result = sub_180008184((__int64 *)(a1 + 480));
  if ( !a2 )
  {
    DirectUI::Element::SetTooltip((DirectUI::Element *)a1, 0);
    return DirectUI::Element::SetAccItemStatus((DirectUI::Element *)a1, (const unsigned __int16 *)&pszDefault);
  }
  return result;
}
