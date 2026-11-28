/*
 * XREFs of sub_1803B9250 @ 0x1803B9250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F4A3C @ 0x1801F4A3C (sub_1801F4A3C.c)
 *     sub_1803B8E80 @ 0x1803B8E80 (sub_1803B8E80.c)
 */

__int64 __fastcall sub_1803B9250(__int64 a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall **v3)(); // [rsp+20h] [rbp-58h] BYREF
  _BYTE v4[8]; // [rsp+28h] [rbp-50h] BYREF
  void *v5; // [rsp+30h] [rbp-48h]
  char v6; // [rsp+38h] [rbp-40h]
  __int64 v7; // [rsp+58h] [rbp-20h]
  __int64 v8; // [rsp+60h] [rbp-18h]

  v5 = 0LL;
  v1 = a1;
  v7 = 0LL;
  v8 = 0LL;
  v3 = off_18065D378;
  sub_1803B8E80(a1 + 16, (__int64)&v3);
  v5 = off_18075D760;
  DirectUI::Element::FireEvent((DirectUI::Element *)(v1 - 192), (struct DirectUI::Event *)v4, 1, 0);
  LODWORD(v1) = v6 == 0 ? 0x80004005 : 0;
  sub_1801F4A3C(&v3);
  return (unsigned int)v1;
}
