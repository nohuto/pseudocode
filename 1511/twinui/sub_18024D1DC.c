/*
 * XREFs of sub_18024D1DC @ 0x18024D1DC
 * Callers:
 *     sub_1802440B0 @ 0x1802440B0 (sub_1802440B0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18024A91C @ 0x18024A91C (sub_18024A91C.c)
 *     sub_18024B528 @ 0x18024B528 (sub_18024B528.c)
 */

__int64 __fastcall sub_18024D1DC(RTL_SRWLOCK *a1, const WCHAR *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h]
  __int64 v12; // [rsp+30h] [rbp-30h]
  char v13; // [rsp+38h] [rbp-28h]
  _QWORD v14[3]; // [rsp+40h] [rbp-20h] BYREF
  char v15; // [rsp+58h] [rbp-8h]
  RTL_SRWLOCK *v16; // [rsp+70h] [rbp+10h] BYREF

  sub_1800D466C(a1 + 21, &v16);
  v4 = sub_18024B528(&a1[30].Ptr, a2);
  sub_180133920(&v16);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0;
    v4 = sub_1800C58B0((__int64)&v10, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      v6 = v11;
      v11 = 0LL;
      v14[1] = v6;
      v7 = v12;
      v12 = 0LL;
      v14[2] = v7;
      v8 = v10;
      v10 = 0LL;
      v14[0] = v8;
      v15 = 0;
      v13 = 1;
      v4 = sub_18024A91C(v5, (__int64)v14);
      sub_1800C57DC((__int64)v14);
    }
    sub_1800C57DC((__int64)&v10);
  }
  return (unsigned int)v4;
}
