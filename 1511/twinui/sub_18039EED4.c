/*
 * XREFs of sub_18039EED4 @ 0x18039EED4
 * Callers:
 *     sub_18039E560 @ 0x18039E560 (sub_18039E560.c)
 * Callees:
 *     sub_18039E9A0 @ 0x18039E9A0 (sub_18039E9A0.c)
 */

__int64 __fastcall sub_18039EED4(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  bool Selected; // al
  int v5; // r8d
  int v6; // edi

  result = *(unsigned __int16 *)(a2 + 32);
  if ( (_DWORD)result == 13 )
  {
    if ( !*(_DWORD *)(a2 + 20)
      && ((*(_BYTE *)(a2 + 24) & 3) != 0 && (*(_BYTE *)(a2 + 24) & 0xC) == 0
       || (*(_BYTE *)(a1 + 144) & 2) != 0 && (*(_BYTE *)(a2 + 24) & 0xC) == 0) )
    {
      Selected = DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 32));
      v5 = 2;
      return sub_18039E9A0(a1, !Selected, v5);
    }
  }
  else
  {
    if ( (_DWORD)result == 32 || (_DWORD)result == 93 )
    {
      if ( *(_DWORD *)(a2 + 20) )
        return result;
      v6 = 4;
      if ( (_WORD)result == 32 )
        v6 = 1;
      Selected = DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 32));
      v5 = v6;
      return sub_18039E9A0(a1, !Selected, v5);
    }
    if ( (_DWORD)result == 121 && (*(_BYTE *)(a2 + 24) & 0xC) != 0 && *(_DWORD *)(a2 + 20) == 3 )
    {
      Selected = DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 32));
      v5 = 4;
      return sub_18039E9A0(a1, !Selected, v5);
    }
  }
  return result;
}
