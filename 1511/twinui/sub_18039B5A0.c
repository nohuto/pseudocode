/*
 * XREFs of sub_18039B5A0 @ 0x18039B5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F4A3C @ 0x1801F4A3C (sub_1801F4A3C.c)
 *     sub_1803A1750 @ 0x1803A1750 (sub_1803A1750.c)
 */

__int64 __fastcall sub_18039B5A0(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall **v5)(); // [rsp+20h] [rbp-68h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-60h] BYREF
  void *v7; // [rsp+30h] [rbp-58h]
  __int64 v8; // [rsp+58h] [rbp-30h]
  __int64 v9; // [rsp+60h] [rbp-28h]
  __int64 v10; // [rsp+70h] [rbp-18h]

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v5 = off_18065D378;
  sub_1803A1750(a1 - 144, &v5);
  v10 = 0LL;
  v7 = off_18075D758;
  DirectUI::Element::FireEvent((DirectUI::Element *)(a1 - 512), (struct DirectUI::Event *)v6, 1, 0);
  *a2 = v10;
  sub_1801F4A3C(&v5);
  return 0LL;
}
