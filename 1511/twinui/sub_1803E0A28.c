/*
 * XREFs of sub_1803E0A28 @ 0x1803E0A28
 * Callers:
 *     sub_1800CC410 @ 0x1800CC410 (sub_1800CC410.c)
 *     sub_180235290 @ 0x180235290 (sub_180235290.c)
 *     sub_18029DDC0 @ 0x18029DDC0 (sub_18029DDC0.c)
 *     sub_1803DCAB0 @ 0x1803DCAB0 (sub_1803DCAB0.c)
 *     sub_1803E384C @ 0x1803E384C (sub_1803E384C.c)
 *     sub_1804030F0 @ 0x1804030F0 (sub_1804030F0.c)
 * Callees:
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 *     sub_1803E0A74 @ 0x1803E0A74 (sub_1803E0A74.c)
 */

_QWORD *__fastcall sub_1803E0A28(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (__int64 *)sub_1803E0A74(&v7, &v8);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    sub_18011A550(v5);
  }
  return a1;
}
