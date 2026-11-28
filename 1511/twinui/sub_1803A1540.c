/*
 * XREFs of sub_1803A1540 @ 0x1803A1540
 * Callers:
 *     sub_18039BF50 @ 0x18039BF50 (sub_18039BF50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 */

void __fastcall sub_1803A1540(DirectUI::TouchButton *a1, __int64 a2)
{
  __int64 (*v4)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 1 )
  {
    v4 = DirectUI::Button::Context;
    if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v4) )
      (*(void (__fastcall **)(DirectUI::TouchButton *, __int64))(*(_QWORD *)a1 + 392LL))(a1, a2);
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::TouchButton::OnEvent(a1, (struct DirectUI::Event *)a2);
}
