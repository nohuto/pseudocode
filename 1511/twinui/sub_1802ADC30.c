/*
 * XREFs of sub_1802ADC30 @ 0x1802ADC30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 */

void __fastcall sub_1802ADC30(__int64 a1, __int64 a2)
{
  unsigned __int16 ID; // bx
  unsigned __int16 v5; // bx
  __int64 (*v6)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 2 )
  {
    v6 = DirectUI::TouchButton::Click;
    if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v6)
      || (v6 = DirectUI::TouchButton::MultipleClick,
          sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v6)) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"IdSnap") )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 32LL))(*(_QWORD *)(a1 + 40));
      }
      else
      {
        v5 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( v5 != (unsigned __int16)StrToID(L"IdStop") )
          return;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 40LL))(*(_QWORD *)(a1 + 40));
      }
      *(_BYTE *)(a2 + 16) = 1;
    }
  }
}
