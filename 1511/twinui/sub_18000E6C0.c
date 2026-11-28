/*
 * XREFs of sub_18000E6C0 @ 0x18000E6C0
 * Callers:
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 * Callees:
 *     sub_18000F318 @ 0x18000F318 (sub_18000F318.c)
 */

__int64 __fastcall sub_18000E6C0(__int64 a1)
{
  int pvAttribute; // [rsp+30h] [rbp+8h] BYREF

  pvAttribute = 0;
  DwmSetWindowAttribute(*(HWND *)(a1 + 648), 0xDu, &pvAttribute, 4u);
  return sub_18000F318(a1 + 272);
}
