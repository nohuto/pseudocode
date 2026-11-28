/*
 * XREFs of sub_18004A95C @ 0x18004A95C
 * Callers:
 *     sub_1800530F4 @ 0x1800530F4 (sub_1800530F4.c)
 * Callees:
 *     sub_18004A9A0 @ 0x18004A9A0 (sub_18004A9A0.c)
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 */

_QWORD *__fastcall sub_18004A95C(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (__int64 *)sub_18004A9A0(&v7, &v8);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    sub_18011A550();
  }
  return a1;
}
