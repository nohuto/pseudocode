/*
 * XREFs of sub_1804BA38C @ 0x1804BA38C
 * Callers:
 *     sub_1804BBC5C @ 0x1804BBC5C (sub_1804BBC5C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B4710 @ 0x1802B4710 (sub_1802B4710.c)
 *     sub_1802D5040 @ 0x1802D5040 (sub_1802D5040.c)
 */

char *__fastcall sub_1804BA38C(__int64 a1)
{
  const void *v1; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  const void *v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v5 = 0LL;
  if ( a1 )
  {
    v4 = 0LL;
    sub_180008184(&v4);
    if ( (int)sub_1802D5040(a1, (__int64)&xmmword_18061FC40, &v4) >= 0 )
      (*(void (__fastcall **)(__int64, const void **))(*(_QWORD *)v4 + 24LL))(v4, &v5);
    sub_180008184(&v4);
    v1 = v5;
  }
  sub_1802B4710(Buffer, 100LL, "%p", v1);
  return Buffer;
}
