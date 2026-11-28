/*
 * XREFs of sub_1804DBE04 @ 0x1804DBE04
 * Callers:
 *     sub_1804DF500 @ 0x1804DF500 (sub_1804DF500.c)
 * Callees:
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1804DC240 @ 0x1804DC240 (sub_1804DC240.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

_QWORD *__fastcall sub_1804DBE04(_QWORD *a1, __int64 a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)sub_1804DC240(&v8);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v8;
  *a1 = v5;
  if ( v6 )
  {
    v8 = 0LL;
    sub_1801EFD60(v6);
  }
  sub_1805CC804(a2);
  return a1;
}
