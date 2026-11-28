/*
 * XREFs of sub_1804AE394 @ 0x1804AE394
 * Callers:
 *     sub_1804ADA30 @ 0x1804ADA30 (sub_1804ADA30.c)
 * Callees:
 *     sub_1804AC0D8 @ 0x1804AC0D8 (sub_1804AC0D8.c)
 *     sub_1804ADC38 @ 0x1804ADC38 (sub_1804ADC38.c)
 *     sub_1804AE374 @ 0x1804AE374 (sub_1804AE374.c)
 *     sub_1804AE844 @ 0x1804AE844 (sub_1804AE844.c)
 *     sub_1804AE88C @ 0x1804AE88C (sub_1804AE88C.c)
 *     sub_1804B08D4 @ 0x1804B08D4 (sub_1804B08D4.c)
 */

void __fastcall sub_1804AE394(__int64 a1, char a2)
{
  _QWORD *v4; // rax
  bool v5; // si
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rbx
  DirectUI::Element *v9; // rcx
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // [rsp+20h] [rbp-18h]
  unsigned int v14[4]; // [rsp+28h] [rbp-10h] BYREF

  if ( !*(_BYTE *)(a1 + 233) )
  {
    v4 = *(_QWORD **)(a1 + 208);
    *(_BYTE *)(a1 + 233) = 1;
    v5 = *v4 != 0LL;
    sub_1804AE844(a1);
    v6 = *(DirectUI::Element **)(a1 + 192);
    v7 = StrToID(L"eApplicationPaneData");
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    if ( Descendent )
    {
      v9 = *(DirectUI::Element **)(a1 + 192);
      v14[0] = 0;
      v13 = v9;
      DirectUI::Element::StartDefer(v9, v14);
      sub_1804AC0D8(
        *(DirectUI::Element **)(a1 + 192),
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL),
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 128LL),
        a2);
      sub_1804ADC38(a1);
      if ( v14[0] )
        DirectUI::Element::EndDefer(v13, v14[0]);
      sub_1804AE88C(a1, Descendent, (unsigned int)v5 + 1);
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 192) + 233LL) )
        sub_1804AE374(a1);
      *(_QWORD *)(*(_QWORD *)(a1 + 192) + 240LL) = *(_QWORD *)(a1 + 128);
      sub_1804B08D4(*(_QWORD *)(a1 + 192));
    }
    else
    {
      v10 = *(DirectUI::Element **)(a1 + 192);
      v11 = StrToID(L"eApplicationPaneEmpty");
      v12 = DirectUI::Element::FindDescendent(v10, v11);
      if ( v12 )
        sub_1804AE88C(a1, v12, 0LL);
    }
  }
}
