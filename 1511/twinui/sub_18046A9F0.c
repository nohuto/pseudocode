/*
 * XREFs of sub_18046A9F0 @ 0x18046A9F0
 * Callers:
 *     sub_18046A870 @ 0x18046A870 (sub_18046A870.c)
 *     sub_18046ACC0 @ 0x18046ACC0 (sub_18046ACC0.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_18046D108 @ 0x18046D108 (sub_18046D108.c)
 *     sub_180470278 @ 0x180470278 (sub_180470278.c)
 */

void __fastcall sub_18046A9F0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 (*v8)(void); // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 80) == a2 )
  {
    v5 = (_QWORD *)(a3 + 8);
    if ( *(_UNKNOWN **)(a3 + 8) == off_18075D968 && !*(_DWORD *)(a3 + 20) )
    {
      v6 = *(_QWORD *)(a1 + 128);
      if ( v6 )
      {
        v7 = *(_QWORD *)(a1 + 144);
        if ( v7 )
        {
          if ( (int)sub_180470278(a1, v7, v6) >= 0 )
            sub_18046D108(a1, *(_QWORD *)(a1 + 128), *(unsigned int *)(a1 + 152));
          sub_1801489A4(a1 + 120);
          sub_1801489A4(a1 + 136);
        }
      }
      goto LABEL_12;
    }
    v8 = DirectUI::HWNDElement::ThemeChange;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v8)
      || (v8 = DirectUI::HWNDElement::ImmersiveColorSchemeChange, sub_1801EF2C8(
                                                                    v5,
                                                                    (__int64 (__fastcall **)(char *))&v8)) )
    {
      DirectUI::Element::SetBackgroundColor(*(DirectUI::Element **)(a1 + 80), *(_DWORD *)(a1 + 208));
LABEL_12:
      *(_BYTE *)(a3 + 16) = 1;
    }
  }
}
