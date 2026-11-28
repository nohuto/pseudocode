/*
 * XREFs of sub_180338D50 @ 0x180338D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1803393CC @ 0x1803393CC (sub_1803393CC.c)
 */

void __fastcall sub_180338D50(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 (*v5)(void); // [rsp+38h] [rbp+10h] BYREF

  v5 = DirectUI::TouchButton::Click;
  if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v5)
    || (v5 = DirectUI::TouchButton::MultipleClick,
        sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v5)) )
  {
    if ( a2 )
      v4 = *(unsigned int *)(a2 + 48);
    else
      v4 = 0LL;
    sub_1803393CC(a1, *(_QWORD *)(a1 + 368), *(unsigned int *)(a1 + 392), v4);
    *(_BYTE *)(a2 + 16) = 1;
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::TouchButton::OnEvent((DirectUI::TouchButton *)a1, (struct DirectUI::Event *)a2);
}
