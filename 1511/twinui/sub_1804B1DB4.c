/*
 * XREFs of sub_1804B1DB4 @ 0x1804B1DB4
 * Callers:
 *     sub_1804B1530 @ 0x1804B1530 (sub_1804B1530.c)
 * Callees:
 *     sub_1804B011C @ 0x1804B011C (sub_1804B011C.c)
 *     sub_1804B08D4 @ 0x1804B08D4 (sub_1804B08D4.c)
 *     sub_1804B16D0 @ 0x1804B16D0 (sub_1804B16D0.c)
 *     sub_1804B179C @ 0x1804B179C (sub_1804B179C.c)
 *     sub_1804B18BC @ 0x1804B18BC (sub_1804B18BC.c)
 *     sub_1804B19DC @ 0x1804B19DC (sub_1804B19DC.c)
 *     sub_1804B1D98 @ 0x1804B1D98 (sub_1804B1D98.c)
 *     sub_1804B222C @ 0x1804B222C (sub_1804B222C.c)
 *     sub_1804B2274 @ 0x1804B2274 (sub_1804B2274.c)
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 */

void __fastcall sub_1804B1DB4(__int64 a1, char a2)
{
  _QWORD *v4; // rax
  bool v5; // bp
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // r14
  DirectUI::Element *v9; // rcx
  unsigned int v10; // edx
  _WORD *v11; // rbx
  DirectUI::Element *v12; // rsi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rsi
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  DirectUI::Element *v19; // [rsp+20h] [rbp-28h]
  unsigned int v20[8]; // [rsp+28h] [rbp-20h] BYREF

  if ( *(_BYTE *)(a1 + 154) )
    return;
  v4 = *(_QWORD **)(a1 + 128);
  *(_BYTE *)(a1 + 154) = 1;
  v5 = *v4 != 0LL;
  sub_1804B222C(a1);
  v6 = *(DirectUI::Element **)(a1 + 112);
  v7 = StrToID(L"eApplicationPaneData");
  Descendent = DirectUI::Element::FindDescendent(v6, v7);
  if ( Descendent )
  {
    v9 = *(DirectUI::Element **)(a1 + 112);
    v19 = v9;
    v20[0] = 0;
    DirectUI::Element::StartDefer(v9, v20);
    if ( a2 )
    {
      v10 = (*(_BYTE *)(a1 + 232) != 0) + 11405;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 168) || *(_DWORD *)(a1 + 184) )
      {
        v11 = *(_WORD **)(a1 + 208);
        v12 = *(DirectUI::Element **)(a1 + 112);
        if ( v11 )
        {
          if ( *v11 )
          {
            v13 = StrToID(L"eDescriptionText");
            v14 = DirectUI::Element::FindDescendent(v12, v13);
            v15 = v14;
            if ( v14 )
            {
              if ( (int)sub_180548ADC(v14, v11, 0LL) >= 0 )
                DirectUI::Element::SetLayoutPos(v15, 1);
            }
          }
        }
        sub_1804B179C((_QWORD *)a1);
        sub_1804B18BC((_QWORD *)a1);
        sub_1804B19DC(a1);
        sub_1804B16D0(a1);
        goto LABEL_15;
      }
      v10 = 11419;
    }
    sub_1804B011C(*(DirectUI::Element **)(a1 + 112), v10);
LABEL_15:
    if ( v20[0] )
      DirectUI::Element::EndDefer(v19, v20[0]);
    sub_1804B2274(a1, Descendent, (unsigned int)v5 + 1);
    *(_QWORD *)(*(_QWORD *)(a1 + 112) + 240LL) = *(_QWORD *)(a1 + 88);
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 112) + 233LL) )
    {
      sub_1804B1D98(a1);
      sub_1804B08D4(*(_QWORD *)(a1 + 112));
    }
    return;
  }
  v16 = *(DirectUI::Element **)(a1 + 112);
  v17 = StrToID(L"eApplicationPaneEmpty");
  v18 = DirectUI::Element::FindDescendent(v16, v17);
  if ( v18 )
    sub_1804B2274(a1, v18, 0LL);
}
