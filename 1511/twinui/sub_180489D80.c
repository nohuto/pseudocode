/*
 * XREFs of sub_180489D80 @ 0x180489D80
 * Callers:
 *     sub_18048A37C @ 0x18048A37C (sub_18048A37C.c)
 * Callees:
 *     sub_1802D525C @ 0x1802D525C (sub_1802D525C.c)
 *     sub_180469614 @ 0x180469614 (sub_180469614.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1804888C4 @ 0x1804888C4 (sub_1804888C4.c)
 *     sub_18048A3FC @ 0x18048A3FC (sub_18048A3FC.c)
 */

int __fastcall sub_180489D80(__int64 a1, DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  __int64 v6; // rcx
  DirectUI::Element *Descendent; // rsi
  int result; // eax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v10; // r8
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rax

  v4 = StrToID(L"Content");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  if ( !Descendent )
    return -2147418113;
  result = sub_1804888C4(v6, v5, (int)Descendent);
  if ( result >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(0LL);
    SetGadgetFlags(DisplayNode, 1LL, 1LL);
    v10 = a1 ? a1 + 40 : 0LL;
    result = sub_180469614(a1 + 200, 0LL, v10);
    if ( result >= 0 )
    {
      v11 = StrToID(L"UpButton");
      v12 = DirectUI::Element::FindDescendent(0LL, v11);
      result = GsDriverEntry_0(a1 + 232, v12);
      if ( result >= 0 )
      {
        v13 = StrToID(L"SelectAllButton");
        v14 = DirectUI::Element::FindDescendent(0LL, v13);
        result = GsDriverEntry_0(a1 + 248, v14);
        if ( result >= 0 )
        {
          if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
            result = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), -3);
          if ( result >= 0 )
          {
            v15 = StrToID(L"SortOrder");
            v16 = DirectUI::Element::FindDescendent(0LL, v15);
            v17 = (DirectUI::Element *)sub_1802D525C((__int64)v16);
            result = GsDriverEntry_0(a1 + 264, v17);
            if ( result >= 0 )
            {
              result = sub_18048A3FC(a1);
              if ( result >= 0 )
                return DirectUI::Element::Insert(Descendent, 0LL, 0);
            }
          }
        }
      }
    }
  }
  return result;
}
