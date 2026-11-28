/*
 * XREFs of sub_1804AF7B4 @ 0x1804AF7B4
 * Callers:
 *     sub_1804AF4D4 @ 0x1804AF4D4 (sub_1804AF4D4.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1804AF8F4 @ 0x1804AF8F4 (sub_1804AF8F4.c)
 *     sub_1805489DC @ 0x1805489DC (sub_1805489DC.c)
 */

__int64 __fastcall sub_1804AF7B4(__int64 a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 result; // rax
  HICON *v7; // rcx
  _QWORD *v8; // rax
  struct DirectUI::Value *Graphic; // rbp
  _QWORD *v10; // rax
  HICON *v11; // rcx
  struct DirectUI::Value *v12; // rbp
  _QWORD *v13; // rax

  if ( *(_QWORD *)a2 && **(_QWORD **)a2 )
  {
    *(_DWORD *)(a1 + 464) = 0;
    v4 = StrToID(L"eAccountIcon");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
    if ( Descendent )
    {
      result = sub_1805489DC(Descendent, **(_QWORD **)a2);
      **(_QWORD **)a2 = 0LL;
      return result;
    }
    return 2147942414LL;
  }
  v7 = *(HICON **)(a2 + 16);
  if ( !v7 )
    return 2147942487LL;
  v8 = *(_QWORD **)(a2 + 8);
  if ( !v8 || !*v7 || !*v8 )
    return 2147942487LL;
  *(_DWORD *)(a1 + 464) = 1;
  Graphic = DirectUI::Value::CreateGraphic(*v7, 0, 0, 0);
  if ( !Graphic )
    return 2147942414LL;
  sub_18021A9A4((DirectUI::Value **)(a1 + 456));
  v10 = *(_QWORD **)(a2 + 16);
  v11 = *(HICON **)(a2 + 8);
  *(_QWORD *)(a1 + 456) = Graphic;
  *v10 = 0LL;
  v12 = DirectUI::Value::CreateGraphic(*v11, 0, 0, 0);
  if ( !v12 )
    return 2147942414LL;
  sub_18021A9A4((DirectUI::Value **)(a1 + 448));
  v13 = *(_QWORD **)(a2 + 8);
  *(_QWORD *)(a1 + 448) = v12;
  *v13 = 0LL;
  return sub_1804AF8F4(a1);
}
