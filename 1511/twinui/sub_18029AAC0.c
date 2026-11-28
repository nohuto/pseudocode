/*
 * XREFs of sub_18029AAC0 @ 0x18029AAC0
 * Callers:
 *     sub_18029DDC0 @ 0x18029DDC0 (sub_18029DDC0.c)
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 *     sub_18029B724 @ 0x18029B724 (sub_18029B724.c)
 */

_QWORD *__fastcall sub_18029AAC0(_QWORD *a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)sub_18029B724(&v8);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v8;
  *a1 = v5;
  if ( v6 )
  {
    v8 = 0LL;
    sub_18011A550(v6);
  }
  sub_1800D9E60(a2);
  return a1;
}
