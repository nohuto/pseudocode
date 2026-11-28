/*
 * XREFs of sub_18046AAE0 @ 0x18046AAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_180468A04 @ 0x180468A04 (sub_180468A04.c)
 *     sub_18046ACC0 @ 0x18046ACC0 (sub_18046ACC0.c)
 *     sub_18046C010 @ 0x18046C010 (sub_18046C010.c)
 *     sub_18046E248 @ 0x18046E248 (sub_18046E248.c)
 *     sub_1804709C8 @ 0x1804709C8 (sub_1804709C8.c)
 */

char __fastcall sub_18046AAE0(_QWORD *a1, DirectUI::Element *a2, __int64 a3)
{
  void *v6; // rax
  unsigned __int16 ID; // ax
  unsigned __int16 v8; // si
  DirectUI::Element *v9; // rcx
  DirectUI::Element *v10; // rcx
  DirectUI::Element *v11; // rcx
  DirectUI::Element *v12; // rcx
  DirectUI::Element *v13; // rcx
  __int64 (*v15)(void); // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v6) = sub_18046ACC0(a1);
  if ( *(_DWORD *)(a3 + 20) == 2 && a2 == (DirectUI::Element *)a1[69] )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
    v15 = DirectUI::TouchButton::Click;
    v8 = ID;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v15) )
    {
      if ( v8 == (unsigned __int16)StrToID(L"CommitButton") )
      {
        LOBYTE(v6) = sub_18046E248(a1 - 2);
      }
      else
      {
        LOWORD(v6) = StrToID(L"CloseButton");
        if ( v8 == (_WORD)v6 )
          LOBYTE(v6) = sub_180468A04((__int64)(a1 + 1), (__int64 (__fastcall *)(__int64))sub_18016FBF0);
      }
    }
    else
    {
      v15 = DirectUI::TouchSelect::SelectionChange;
      LOBYTE(v6) = sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v15);
      if ( (_BYTE)v6 )
      {
        LOWORD(v6) = StrToID(L"FileTypes");
        if ( v8 == (_WORD)v6 )
          LOBYTE(v6) = sub_18046C010(a1 + 64, *(unsigned int *)(a3 + 52));
      }
    }
  }
  else if ( *(_DWORD *)(a3 + 20) == 4 )
  {
    v9 = (DirectUI::Element *)a1[69];
    if ( a2 == v9 )
    {
      v6 = *(void **)(a3 + 8);
      if ( v6 == off_18075DEE0 )
      {
        LOBYTE(v6) = DirectUI::Element::SetClass(v9, off_1806CC0A0[*(int *)(a3 + 32) + 8]);
        v10 = (DirectUI::Element *)a1[85];
        if ( v10 )
          LOBYTE(v6) = DirectUI::Element::SetClass(v10, off_1806CC0A0[*(int *)(a3 + 32)]);
        v11 = (DirectUI::Element *)a1[89];
        if ( v11 )
          LOBYTE(v6) = DirectUI::Element::SetClass(v11, off_1806CC0A0[*(int *)(a3 + 32) + 4]);
        v12 = (DirectUI::Element *)a1[77];
        if ( v12 )
          LOBYTE(v6) = DirectUI::Element::SetClass(v12, off_1806CC0A0[*(int *)(a3 + 32) + 16]);
        v13 = (DirectUI::Element *)a1[93];
        if ( v13 )
          LOBYTE(v6) = DirectUI::Element::SetClass(v13, off_1806CC0A0[*(int *)(a3 + 32) + 20]);
      }
      else if ( v6 == off_18075DEE8 )
      {
        LOBYTE(v6) = sub_1804709C8(a1 - 2);
      }
    }
  }
  return (char)v6;
}
