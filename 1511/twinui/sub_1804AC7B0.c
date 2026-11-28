/*
 * XREFs of sub_1804AC7B0 @ 0x1804AC7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1804ACAA0 @ 0x1804ACAA0 (sub_1804ACAA0.c)
 */

void __fastcall sub_1804AC7B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (*v4)(void); // [rsp+40h] [rbp+18h] BYREF

  if ( a3 && !*(_DWORD *)(a3 + 20) )
  {
    v4 = DirectUI::TouchHWNDElement::ScaleChanged;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v4) )
      sub_1804ACAA0(a1 - 192);
  }
}
