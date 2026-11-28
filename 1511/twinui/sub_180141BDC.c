/*
 * XREFs of sub_180141BDC @ 0x180141BDC
 * Callers:
 *     sub_1800A8BF0 @ 0x1800A8BF0 (sub_1800A8BF0.c)
 * Callees:
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 *     sub_180141C20 @ 0x180141C20 (sub_180141C20.c)
 */

_QWORD *__fastcall sub_180141BDC(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (__int64 *)sub_180141C20(&v7, &v8);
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
