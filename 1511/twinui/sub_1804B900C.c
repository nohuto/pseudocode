/*
 * XREFs of sub_1804B900C @ 0x1804B900C
 * Callers:
 *     sub_1804BAD60 @ 0x1804BAD60 (sub_1804BAD60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1804B91F4 @ 0x1804B91F4 (sub_1804B91F4.c)
 */

_QWORD *__fastcall sub_1804B900C(_QWORD *a1, __int64 a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)sub_1804B91F4(&v8);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v8;
  *a1 = v5;
  if ( v6 )
  {
    v8 = 0LL;
    sub_1801EFD60(v6);
  }
  sub_180008184((__int64 *)(a2 + 16));
  return a1;
}
