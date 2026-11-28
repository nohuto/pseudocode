/*
 * XREFs of sub_180521298 @ 0x180521298
 * Callers:
 *     sub_180520168 @ 0x180520168 (sub_180520168.c)
 * Callees:
 *     sub_180520AFC @ 0x180520AFC (sub_180520AFC.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 */

__int64 __fastcall sub_180521298(DirectUI::Element *a1, DirectUI::Element *a2, char a3)
{
  int v6; // ebx
  int v7; // eax
  int Width; // ebx
  struct HGADGET__ *DisplayNode; // rax
  unsigned int v12[4]; // [rsp+28h] [rbp-10h] BYREF

  v12[0] = 0;
  DirectUI::Element::StartDefer(a2, v12);
  v6 = DirectUI::Element::SetWidth(a2, 40 * *((_DWORD *)a1 + 53) / 100);
  if ( v6 >= 0 )
  {
    v6 = DirectUI::Element::SetHeight(a2, 70 * *((_DWORD *)a1 + 53) / 100);
    if ( v6 >= 0 )
    {
      if ( a3 )
      {
        v7 = 0;
      }
      else
      {
        Width = DirectUI::Element::GetWidth(a2);
        v7 = DirectUI::Element::GetWidth(a1) - Width;
      }
      v6 = DirectUI::Element::SetX(a2, v7);
      if ( v6 >= 0 )
      {
        v6 = sub_180520AFC((__int64)a1, a2);
        if ( v6 >= 0 )
        {
          v6 = DirectUI::Element::SetVisible(a2, 0);
          if ( v6 >= 0 )
          {
            DirectUI::Element::Add(a1, a2);
            DisplayNode = DirectUI::Element::GetDisplayNode(a2);
            if ( (unsigned int)AddLayeredRef(DisplayNode) )
            {
              v6 = 0;
              sub_18057D4CC(a2, 1LL);
            }
            else
            {
              v6 = -2147467259;
            }
          }
        }
      }
    }
  }
  if ( v12[0] )
    DirectUI::Element::EndDefer(a2, v12[0]);
  return (unsigned int)v6;
}
