/*
 * XREFs of sub_180521524 @ 0x180521524
 * Callers:
 *     sub_180520168 @ 0x180520168 (sub_180520168.c)
 * Callees:
 *     sub_180520AFC @ 0x180520AFC (sub_180520AFC.c)
 */

__int64 __fastcall sub_180521524(__int64 a1, DirectUI::Element *a2, int a3)
{
  int v6; // ebx
  char v7; // al
  int v8; // ebx
  int Width; // eax
  unsigned int v12[4]; // [rsp+28h] [rbp-10h] BYREF

  v12[0] = 0;
  DirectUI::Element::StartDefer(a2, v12);
  v6 = DirectUI::Element::SetActive(a2, 8);
  if ( v6 >= 0 )
  {
    v6 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 264), a2);
    if ( v6 >= 0 )
    {
      ++*(_DWORD *)(a1 + 204);
      v6 = DirectUI::Element::SetLayoutPos(a2, -2);
      if ( v6 >= 0 )
      {
        v6 = sub_180520AFC(a1, a2);
        if ( v6 >= 0 )
        {
          DirectUI::Element::IsRTL((DirectUI::Element *)a1);
          if ( v7 )
            a3 = *(_DWORD *)(a1 + 232) - a3 - 1;
          v8 = a3 * *(_DWORD *)(a1 + 192);
          Width = DirectUI::Element::GetWidth(a2);
          v6 = DirectUI::Element::SetX(a2, v8 + (*(_DWORD *)(a1 + 192) - Width) / 2);
        }
      }
    }
  }
  if ( v12[0] )
    DirectUI::Element::EndDefer(a2, v12[0]);
  return (unsigned int)v6;
}
