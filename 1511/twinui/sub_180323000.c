/*
 * XREFs of sub_180323000 @ 0x180323000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_180323634 @ 0x180323634 (sub_180323634.c)
 */

void __fastcall sub_180323000(DirectUI::TouchButton *a1, __int64 a2)
{
  __int64 (*v4)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) <= 1u )
  {
    v4 = DirectUI::Button::Click;
    if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v4)
      || (v4 = DirectUI::TouchButton::Click, sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v4)) )
    {
      sub_180323634(a1, 0LL);
      *(_BYTE *)(a2 + 16) = 1;
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::TouchButton::OnEvent(a1, (struct DirectUI::Event *)a2);
}
