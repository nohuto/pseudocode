/*
 * XREFs of sub_1803299F0 @ 0x1803299F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_18032AB30 @ 0x18032AB30 (sub_18032AB30.c)
 *     sub_18032CFBC @ 0x18032CFBC (sub_18032CFBC.c)
 */

void __fastcall sub_1803299F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (*v4)(void); // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == *(_QWORD *)(a1 + 72) )
  {
    v4 = DirectUI::HWNDElement::ThemeChange;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v4) )
    {
      sub_18032CFBC(a1 - 192);
      sub_18032AB30(a1 - 192, 0LL);
    }
  }
}
