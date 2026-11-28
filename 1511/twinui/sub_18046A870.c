/*
 * XREFs of sub_18046A870 @ 0x18046A870
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_180468A04 @ 0x180468A04 (sub_180468A04.c)
 *     sub_18046A9F0 @ 0x18046A9F0 (sub_18046A9F0.c)
 *     sub_180470940 @ 0x180470940 (sub_180470940.c)
 */

char __fastcall sub_18046A870(_QWORD *a1, DirectUI::Element *a2, __int64 a3)
{
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 ID; // di
  __int64 (*v9)(); // rdx
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // di
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rcx
  DirectUI::Element *v15; // rcx
  __int64 (*v17)(void); // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(Descendent) = sub_18046A9F0();
  if ( *(_DWORD *)(a3 + 20) == 2
    && (v17 = DirectUI::TouchButton::Click,
        LOBYTE(Descendent) = sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v17),
        (_BYTE)Descendent) )
  {
    v7 = (DirectUI::Element *)a1[32];
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
    if ( ID == DirectUI::Element::GetID(v7) )
    {
      v9 = sub_18016FBF0;
LABEL_7:
      LOBYTE(Descendent) = sub_180468A04((__int64)(a1 + 1), (__int64 (__fastcall *)(__int64))v9);
      return (char)Descendent;
    }
    v10 = (DirectUI::Element *)a1[36];
    v11 = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
    LOWORD(Descendent) = DirectUI::Element::GetID(v10);
    if ( v11 == (_WORD)Descendent )
    {
      v9 = sub_18016FBE0;
      goto LABEL_7;
    }
  }
  else if ( *(_DWORD *)(a3 + 20) == 4 )
  {
    v12 = (DirectUI::Element *)a1[40];
    if ( a2 == v12 )
    {
      Descendent = *(DirectUI::Element **)(a3 + 8);
      if ( Descendent == (DirectUI::Element *)off_18075DEE0 )
      {
        v13 = StrToID(L"FileUpdateBar");
        Descendent = DirectUI::Element::FindDescendent(v12, v13);
        if ( Descendent )
          LOBYTE(Descendent) = DirectUI::Element::SetClass(Descendent, off_1806CC0A0[*(int *)(a3 + 32) + 12]);
        v14 = (DirectUI::Element *)a1[36];
        if ( v14 )
          LOBYTE(Descendent) = DirectUI::Element::SetClass(v14, off_1806CC0A0[*(int *)(a3 + 32)]);
        v15 = (DirectUI::Element *)a1[32];
        if ( v15 )
          LOBYTE(Descendent) = DirectUI::Element::SetClass(v15, off_1806CC0A0[*(int *)(a3 + 32) + 4]);
      }
      else if ( Descendent == (DirectUI::Element *)off_18075DEE8 )
      {
        LOBYTE(Descendent) = sub_180470940(a1 - 2);
      }
    }
  }
  return (char)Descendent;
}
