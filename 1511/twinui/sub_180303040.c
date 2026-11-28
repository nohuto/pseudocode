/*
 * XREFs of sub_180303040 @ 0x180303040
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1803042CC @ 0x1803042CC (sub_1803042CC.c)
 */

void __fastcall sub_180303040(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebp
  unsigned __int16 ID; // bx
  char v7; // al
  __int64 (*v8)(void); // [rsp+40h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a3 + 20) <= 1u )
  {
    v8 = DirectUI::TouchButton::Click;
    v5 = 0;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v8) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
      if ( ID == (unsigned __int16)StrToID(L"UninstallFlyout.SyncCheckbox") )
      {
        LOBYTE(v5) = (unsigned int)DirectUI::TouchCheckBox::GetCheckedState(*(_QWORD *)(a1 + 144)) != 1;
        DirectUI::TouchCheckBox::SetCheckedState(*(_QWORD *)(a1 + 144), v5);
        v7 = (unsigned int)DirectUI::TouchCheckBox::GetCheckedState(*(_QWORD *)(a1 + 144)) == 1;
        if ( *(_BYTE *)(a1 + 169) != v7 )
        {
          *(_BYTE *)(a1 + 169) = v7;
          sub_1803042CC(a1);
        }
        *(_BYTE *)(a3 + 16) = 1;
      }
    }
  }
}
