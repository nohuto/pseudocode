/*
 * XREFs of sub_18051DD60 @ 0x18051DD60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18051E338 @ 0x18051E338 (sub_18051E338.c)
 *     sub_18051EDA4 @ 0x18051EDA4 (sub_18051EDA4.c)
 */

void __fastcall sub_18051DD60(__int64 a1, DirectUI::Element *a2, __int64 a3)
{
  unsigned __int16 ID; // bx

  if ( (*(_DWORD *)(a3 + 12) & 0xFFFFFFFD) == 0 )
  {
    ID = DirectUI::Element::GetID(a2);
    if ( ID == (unsigned __int16)StrToID(L"ContentTile.DisplayName")
      && *(_DWORD *)(a3 + 16) == 1
      && !*(_DWORD *)(a3 + 20)
      && *(_WORD *)(a3 + 32) == 13 )
    {
      *(_BYTE *)(a3 + 8) = 1;
      if ( (int)sub_18051EDA4(a1) >= 0 )
        sub_18051E338(a1);
    }
  }
}
