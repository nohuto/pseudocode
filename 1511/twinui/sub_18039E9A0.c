/*
 * XREFs of sub_18039E9A0 @ 0x18039E9A0
 * Callers:
 *     sub_18039E1A0 @ 0x18039E1A0 (sub_18039E1A0.c)
 *     sub_18039EED4 @ 0x18039EED4 (sub_18039EED4.c)
 *     sub_18039EF94 @ 0x18039EF94 (sub_18039EF94.c)
 *     sub_18039F048 @ 0x18039F048 (sub_18039F048.c)
 * Callees:
 *     sub_18039F2E4 @ 0x18039F2E4 (sub_18039F2E4.c)
 */

__int64 __fastcall sub_18039E9A0(__int64 a1, char a2, int a3)
{
  DirectUI::Element *v4; // rcx
  _QWORD v6[4]; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+44h] [rbp-24h]
  __int64 v9; // [rsp+48h] [rbp-20h]
  char v10; // [rsp+50h] [rbp-18h]

  v9 = 0LL;
  v4 = *(DirectUI::Element **)(a1 + 32);
  v10 = 0;
  v6[1] = off_18075DEF8;
  v7 = a2 != 0 ? 0 : 2;
  v8 = a3;
  DirectUI::Element::FireEvent(v4, (struct DirectUI::Event *)v6, 1, 0);
  return sub_18039F2E4(a1, 0LL);
}
