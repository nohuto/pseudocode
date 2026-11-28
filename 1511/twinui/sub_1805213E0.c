/*
 * XREFs of sub_1805213E0 @ 0x1805213E0
 * Callers:
 *     sub_180520168 @ 0x180520168 (sub_180520168.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805213E0(__int64 a1)
{
  int v2; // edi
  int Width; // eax
  unsigned int v6[4]; // [rsp+28h] [rbp-10h] BYREF

  v6[0] = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, v6);
  v2 = 0;
  if ( (int)DirectUI::Element::GetWidth((DirectUI::Element *)a1) > 0
    || (v2 = DirectUI::Element::SetWidth((DirectUI::Element *)a1, *(_DWORD *)(a1 + 192)), v2 >= 0) )
  {
    if ( (int)DirectUI::Element::GetHeight((DirectUI::Element *)a1) <= 0 )
      v2 = DirectUI::Element::SetHeight((DirectUI::Element *)a1, *(_DWORD *)(a1 + 196));
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 256), *(_DWORD *)(a1 + 192));
      if ( v2 >= 0 )
      {
        v2 = DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 256), *(_DWORD *)(a1 + 196));
        if ( v2 >= 0 )
        {
          Width = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
          v2 = DirectUI::Element::SetX(*(DirectUI::Element **)(a1 + 256), (Width - *(_DWORD *)(a1 + 192)) / 2);
          if ( v2 >= 0 )
          {
            v2 = DirectUI::TouchScrollViewer::SetSnapIntervalX(
                   *(DirectUI::TouchScrollViewer **)(a1 + 256),
                   (float)*(int *)(a1 + 192));
            if ( v2 >= 0 )
            {
              DirectUI::Element::SetWidth(
                *(DirectUI::Element **)(a1 + 264),
                *(_DWORD *)(a1 + 192) * *(_DWORD *)(a1 + 232));
              DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 264), *(_DWORD *)(a1 + 196));
            }
          }
        }
      }
    }
  }
  if ( v6[0] )
    DirectUI::Element::EndDefer((DirectUI::Element *)a1, v6[0]);
  return (unsigned int)v2;
}
