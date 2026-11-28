/*
 * XREFs of sub_1804A0380 @ 0x1804A0380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1804A0364 @ 0x1804A0364 (sub_1804A0364.c)
 *     sub_1804A10FC @ 0x1804A10FC (sub_1804A10FC.c)
 *     sub_1804A1184 @ 0x1804A1184 (sub_1804A1184.c)
 *     sub_1804A11E8 @ 0x1804A11E8 (sub_1804A11E8.c)
 *     sub_1804A13DC @ 0x1804A13DC (sub_1804A13DC.c)
 */

void __fastcall sub_1804A0380(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 ID; // ax
  unsigned __int16 v6; // di
  __int64 v7; // rdi
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rdi
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r8
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  int v24; // eax
  __int64 (*v25)(void); // [rsp+40h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a3 + 20) <= 1u )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
    v25 = DirectUI::TouchButton::Click;
    v6 = ID;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v25) )
    {
      if ( v6 != (unsigned __int16)StrToID(L"idButtonClearTiles") )
        return;
      v7 = *(_QWORD *)(a1 + 64);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 40LL))(*(_QWORD *)(a1 + 64));
      DirectUI::Element::SetEnabled(*(DirectUI::Element **)a3, 0);
      v8 = *(DirectUI::Element **)(a1 + 56);
      v9 = StrToID(L"idToggleShowAdminTools");
      Descendent = DirectUI::Element::FindDescendent(v8, v9);
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
      LOBYTE(v11) = 1;
      sub_1804A11E8(a1, L"idTextClearTilesDone", v11);
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_180659570);
      WinSqmIncrementDWORD(0LL, 8466LL, 1LL);
LABEL_14:
      *(_BYTE *)(a3 + 16) = 1;
      return;
    }
    v25 = DirectUI::TouchSelect::SelectionChange;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v25) )
    {
      if ( v6 != (unsigned __int16)StrToID(L"idSelectMobileBroadbandCap") )
        return;
      v12 = *(unsigned int *)(a3 + 52);
      *(_DWORD *)(a1 + 112) = sub_1804A0364(*(_DWORD *)&::a2[2 * v12]);
      LOBYTE(v13) = sub_1804A13DC(a1);
      sub_1804A11E8(a1, L"idTextMobileBroadbandWarning", v13);
      v14 = *(unsigned int *)&::a2[2 * v12];
      if ( !(_DWORD)v14 )
        v14 = 0xFFFFFFFFLL;
      WinSqmSetDWORD(0LL, 8467LL, v14);
      goto LABEL_14;
    }
    v25 = DirectUI::TouchSlider::SliderUpdated;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v25) )
    {
      v15 = *(DirectUI::Element **)(a1 + 56);
      v16 = StrToID(L"idToggleMaxNumberOfRows");
      v17 = DirectUI::Element::FindDescendent(v15, v16);
      if ( DirectUI::Element::IsDescendent(v17, *(struct DirectUI::Element **)a3) )
      {
        sub_1804A10FC(a1);
      }
      else
      {
        v18 = *(DirectUI::Element **)(a1 + 56);
        v19 = StrToID(L"idToggleShowMoreAPVApps");
        v20 = DirectUI::Element::FindDescendent(v18, v19);
        if ( DirectUI::Element::IsDescendent(v20, *(struct DirectUI::Element **)a3) )
        {
          sub_1804A1184(a1);
        }
        else
        {
          v21 = *(DirectUI::Element **)(a1 + 56);
          v22 = StrToID(L"idToggleShowAdminTools");
          v23 = DirectUI::Element::FindDescendent(v21, v22);
          if ( DirectUI::Element::IsDescendent(v23, *(struct DirectUI::Element **)a3) )
          {
            v24 = *(_DWORD *)(a3 + 32);
            *(_DWORD *)(a1 + 104) = v24;
            if ( v24 )
              WinSqmIncrementDWORD(0LL, 8465LL, 1LL);
          }
        }
      }
    }
  }
}
