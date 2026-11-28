/*
 * XREFs of sub_18053DE68 @ 0x18053DE68
 * Callers:
 *     sub_18053B320 @ 0x18053B320 (sub_18053B320.c)
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_18053D73C @ 0x18053D73C (sub_18053D73C.c)
 *     sub_180542E10 @ 0x180542E10 (sub_180542E10.c)
 *     sub_180542EA8 @ 0x180542EA8 (sub_180542EA8.c)
 *     sub_1805430C4 @ 0x1805430C4 (sub_1805430C4.c)
 *     sub_1805432C0 @ 0x1805432C0 (sub_1805432C0.c)
 */

void __fastcall sub_18053DE68(__int64 a1, __int64 a2, _BYTE *a3)
{
  bool v3; // zf
  unsigned __int16 ID; // bx
  unsigned __int16 v8; // bx
  __int64 v9; // rcx
  unsigned __int16 v10; // bx
  __int64 v11; // rcx
  unsigned __int16 v12; // bx
  __int64 (*v13)(void); // [rsp+48h] [rbp+28h] BYREF

  v3 = *(_DWORD *)(a2 + 20) == 2;
  *a3 = 0;
  if ( v3 )
  {
    v13 = DirectUI::TouchButton::Click;
    if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v13)
      || (v13 = DirectUI::TouchButton::MultipleClick,
          sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v13)) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"idPlayPause") )
      {
        sub_1805430C4(*(PVOID *)(a1 + 88));
        LODWORD(v13) = 1;
LABEL_20:
        *a3 = 1;
        goto LABEL_21;
      }
      v8 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( v8 == (unsigned __int16)StrToID(L"idNext") )
      {
        v9 = *(_QWORD *)(a1 + 88);
        if ( *(_BYTE *)(a1 + 78) )
          sub_1805432C0(v9);
        else
          sub_180542E10(v9);
        v3 = *(_BYTE *)(a1 + 78) == 0;
        *a3 = 1;
        if ( !v3 )
        {
LABEL_11:
          LODWORD(v13) = 0;
LABEL_21:
          sub_18053D73C((int *)&v13);
          return;
        }
      }
      else
      {
        v10 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( v10 != (unsigned __int16)StrToID(L"idPrevious") )
        {
          v12 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
          if ( v12 != (unsigned __int16)StrToID(L"idSwitcher") )
            return;
          sub_180542EA8(*(_QWORD *)(a1 + 88));
          LODWORD(v13) = 3;
          goto LABEL_20;
        }
        v11 = *(_QWORD *)(a1 + 88);
        if ( *(_BYTE *)(a1 + 78) )
          sub_180542E10(v11);
        else
          sub_1805432C0(v11);
        v3 = *(_BYTE *)(a1 + 78) == 0;
        *a3 = 1;
        if ( v3 )
          goto LABEL_11;
      }
      LODWORD(v13) = 2;
      goto LABEL_21;
    }
  }
}
