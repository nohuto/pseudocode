/*
 * XREFs of sub_18046D108 @ 0x18046D108
 * Callers:
 *     sub_180469480 @ 0x180469480 (sub_180469480.c)
 *     sub_18046A9F0 @ 0x18046A9F0 (sub_18046A9F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804681B8 @ 0x1804681B8 (sub_1804681B8.c)
 *     sub_18046E480 @ 0x18046E480 (sub_18046E480.c)
 */

__int64 __fastcall sub_18046D108(__int64 a1, DirectUI::Element *a2, char a3)
{
  unsigned int v3; // r14d
  __int64 v7; // rax
  DirectUI::TouchEdit2 *v8; // rsi
  __int64 v9; // rsi
  unsigned __int16 ID; // bx
  const unsigned __int16 *v11; // rdx
  unsigned __int16 v12; // bx
  unsigned __int16 v13; // bx

  v3 = 0;
  if ( (a3 & 3) != 0 )
  {
    v7 = sub_1804681B8((__int64)a2);
    v8 = (DirectUI::TouchEdit2 *)v7;
    if ( v7 )
    {
      if ( (a3 & 1) != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
      if ( (a3 & 2) != 0 )
        v3 = DirectUI::TouchEdit2::SelectAll(v8);
    }
    else
    {
      v3 = -2147467259;
    }
  }
  if ( *(_QWORD *)(a1 + 48) )
  {
    v9 = (int)sub_18046E480(a1);
    if ( (a3 & 4) != 0 )
    {
      ID = DirectUI::Element::GetID(a2);
      if ( ID != (unsigned __int16)StrToID(L"UNCBar") )
      {
        v11 = off_1806CC180[v9];
        goto LABEL_20;
      }
LABEL_11:
      v11 = off_1806CC180[v9 + 6];
LABEL_20:
      DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 48), v11);
      return v3;
    }
    if ( (a3 & 8) != 0 )
    {
      v12 = DirectUI::Element::GetID(a2);
      if ( v12 != (unsigned __int16)StrToID(L"UNCBar") )
      {
        v11 = off_1806CC180[v9 + 3];
        goto LABEL_20;
      }
      goto LABEL_11;
    }
    if ( (a3 & 0x10) != 0 )
    {
      v13 = DirectUI::Element::GetID(a2);
      if ( v13 == (unsigned __int16)StrToID(L"UNCBar") )
        v11 = off_1806CC180[v9 + 42];
      else
        v11 = off_1806CC180[v9 + 39];
      goto LABEL_20;
    }
  }
  return v3;
}
