/*
 * XREFs of sub_180476580 @ 0x180476580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_18047683C @ 0x18047683C (sub_18047683C.c)
 */

void __fastcall sub_180476580(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (*v5)(void); // [rsp+40h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a3 + 20) == 2 )
  {
    v5 = DirectUI::TouchButton::Click;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v5) )
      sub_18047683C(a1 - 192, *(_QWORD *)a3, 1LL);
  }
}
