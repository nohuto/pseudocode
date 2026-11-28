/*
 * XREFs of sub_1803AAA40 @ 0x1803AAA40
 * Callers:
 *     sub_1803AA730 @ 0x1803AA730 (sub_1803AA730.c)
 *     sub_1803AABB4 @ 0x1803AABB4 (sub_1803AABB4.c)
 *     sub_1803AAD14 @ 0x1803AAD14 (sub_1803AAD14.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803AAA40(__int64 a1, char a2, int a3)
{
  DirectUI::Element *v3; // rcx
  _QWORD v4[4]; // [rsp+20h] [rbp-48h] BYREF
  int v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+44h] [rbp-24h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  bool v8; // [rsp+50h] [rbp-18h]

  v7 = 0LL;
  v3 = *(DirectUI::Element **)(a1 + 32);
  v4[1] = off_18075DEF8;
  v5 = 2 * ((a2 & 1) == 0);
  v8 = (a2 & 2) != 0;
  v6 = a3;
  DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v4, 1, 0);
}
