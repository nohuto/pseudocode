/*
 * XREFs of sub_180472F20 @ 0x180472F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1804732E4 @ 0x1804732E4 (sub_1804732E4.c)
 */

void __fastcall sub_180472F20(DirectUI::TouchHWNDElement *a1, __int64 a2)
{
  __int64 (*v4)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 4
    && (v4 = DirectUI::HWNDElement::ImmersiveColorSchemeChange,
        sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v4))
    || !*(_DWORD *)(a2 + 20)
    && (v4 = DirectUI::TouchHWNDElement::ScaleChanged,
        sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v4)) )
  {
    sub_1804732E4(a1);
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::TouchHWNDElement::OnEvent(a1, (struct DirectUI::Event *)a2);
}
