/*
 * XREFs of sub_1802B7F1C @ 0x1802B7F1C
 * Callers:
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 *     sub_1802B7288 @ 0x1802B7288 (sub_1802B7288.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1805488E8 @ 0x1805488E8 (sub_1805488E8.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

void __fastcall sub_1802B7F1C(__int64 a1, char a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v6; // r9
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  unsigned int v9; // edi
  DirectUI::Element *v10; // rsi
  DirectUI::Element *v11; // rcx
  int v12; // edx
  DirectUI::Element *v13; // rcx
  int v14; // edx
  DirectUI::Element *v15; // rcx
  int v16; // edx
  int v17; // eax
  __int64 v18; // r9
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  DirectUI::Element *v21; // rsi
  __int64 v22; // [rsp+20h] [rbp-20h] BYREF
  __int64 v23; // [rsp+28h] [rbp-18h]
  __int64 v24; // [rsp+30h] [rbp-10h]

  if ( (*(_BYTE *)(a1 + 428) & 1) != 0 )
  {
    if ( *(_WORD *)(a1 + 960) )
      sub_1805488E8(*(_QWORD *)(a1 + 72), L"WarningMessage", a1 + 960);
    v4 = StrToID(L"WarningMessage");
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v4);
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    sub_1800C57DC((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    if ( (int)sub_180566EDC(&_ImageBase, 3208LL, &v22, v6) >= 0 )
      sub_1805488E8(*(_QWORD *)(a1 + 176), L"OptionsButtonText", v22);
    DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 176), 1);
    sub_1800C57DC((__int64)&v22);
  }
  else
  {
    v7 = StrToID(L"WarningMessage");
    v8 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v7);
    v9 = 0;
    v10 = v8;
    if ( v8 )
    {
      DirectUI::Element::SetVisible(v8, 0);
      DirectUI::Element::SetLayoutPos(v10, -3);
    }
    v11 = *(DirectUI::Element **)(a1 + 88);
    if ( (*(_DWORD *)(a1 + 428) & 0x100) != 0 )
    {
      DirectUI::Element::SetVisible(v11, 1);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 88), 1);
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 112), 1);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 112), 1);
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 136), 1);
      v12 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v11, 0);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 88), -3);
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 112), 0);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 112), -3);
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 136), 0);
      v12 = -3;
    }
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 136), v12);
    v13 = *(DirectUI::Element **)(a1 + 96);
    if ( (*(_DWORD *)(a1 + 428) & 0x200) != 0 )
    {
      DirectUI::Element::SetVisible(v13, 1);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 96), 1);
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 120), 1);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 120), 1);
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 144), 1);
      v14 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v13, 0);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 96), -3);
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 120), 0);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 120), -3);
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 144), 0);
      v14 = -3;
    }
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 144), v14);
    v15 = *(DirectUI::Element **)(a1 + 104);
    if ( (*(_DWORD *)(a1 + 428) & 0x300) != 0 )
    {
      DirectUI::Element::SetVisible(v15, 1);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 104), 1);
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 128), 1);
      v16 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(v15, 0);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 104), -3);
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 128), 0);
      v16 = -3;
    }
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 128), v16);
    v17 = *(_DWORD *)(a1 + 428);
    if ( (v17 & 0x18) != 0 )
    {
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 176), 0);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 176), -3);
    }
    else if ( (v17 & 4) != 0 )
    {
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 176), 1);
    }
    else if ( (v17 & 0x40) != 0 && (*(_BYTE *)(a1 + 408) & 8) == 0 && !*(_QWORD *)(a1 + 1496) )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      sub_1800C57DC((__int64)&v22);
      v23 = -1LL;
      v24 = -1LL;
      if ( (int)sub_180566EDC(&_ImageBase, 3103LL, &v22, v18) >= 0 )
      {
        sub_1805488E8(*(_QWORD *)(a1 + 176), L"OptionsButtonText", v22);
        DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 176), 1);
      }
      sub_1800C57DC((__int64)&v22);
    }
    if ( (*(_BYTE *)(a1 + 428) & 8) != 0 )
    {
      if ( *(_DWORD *)(a1 + 308) )
      {
        DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 160), 1);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 160), 1);
      }
      if ( (*(_BYTE *)(a1 + 428) & 0x10) == 0 )
      {
        v19 = StrToID(L"FindInPCButton");
        v20 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v19);
        v21 = v20;
        if ( v20 )
        {
          DirectUI::Element::SetVisible(v20, 1);
          DirectUI::Element::SetLayoutPos(v21, 1);
        }
      }
    }
    if ( (*(_BYTE *)(a1 + 428) & 2) != 0 )
    {
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 184), 1);
      LOBYTE(v9) = a2 != 0;
      DirectUI::TouchCheckBox::SetCheckedState(*(_QWORD *)(a1 + 184), v9);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 184), 1);
    }
  }
}
