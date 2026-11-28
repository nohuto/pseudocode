/*
 * XREFs of sub_1803B8C30 @ 0x1803B8C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F4A3C @ 0x1801F4A3C (sub_1801F4A3C.c)
 *     sub_1803B8E80 @ 0x1803B8E80 (sub_1803B8E80.c)
 */

__int64 __fastcall sub_1803B8C30(__int64 a1, _QWORD *a2)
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
  sub_1803B8E80(a1 + 16, &v5);
  v10 = 0LL;
  v7 = off_18075D758;
  DirectUI::Element::FireEvent((DirectUI::Element *)(a1 - 192), (struct DirectUI::Event *)v6, 1, 0);
  *a2 = v10;
  sub_1801F4A3C(&v5);
  return 0LL;
}
