/*
 * XREFs of sub_1804DC240 @ 0x1804DC240
 * Callers:
 *     sub_1804DBE04 @ 0x1804DBE04 (sub_1804DBE04.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1804DC66C @ 0x1804DC66C (sub_1804DC66C.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

volatile signed __int32 **__fastcall sub_1804DC240(volatile signed __int32 **a1, __int64 *a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rdi
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    v8 = v6;
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 32));
      v6 = v8;
    }
    sub_1804DC66C(v4);
    *(_QWORD *)v5 = off_18069AC10;
    *((_QWORD *)v5 + 2) = v6;
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 32));
    sub_1805CC804(&v8);
    if ( *a1 )
      sub_1801EFD60(*a1);
    *a1 = v5;
  }
  return a1;
}
