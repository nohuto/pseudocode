/*
 * XREFs of sub_18051CC74 @ 0x18051CC74
 * Callers:
 *     sub_18051CAF4 @ 0x18051CAF4 (sub_18051CAF4.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EA78C @ 0x1801EA78C (sub_1801EA78C.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 */

volatile signed __int32 **__fastcall sub_18051CC74(volatile signed __int32 **a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = *a2;
    v7 = v5;
    sub_180006B9C(&v7);
    sub_1801EA78C((__int64)v4);
    *(_QWORD *)v4 = off_18069DAE8;
    *((_QWORD *)v4 + 2) = v5;
    sub_180006B9C((_QWORD *)v4 + 2);
    sub_1800B27BC(&v7);
    if ( *a1 )
      sub_1801EFD60(*a1);
    *a1 = v4;
  }
  return a1;
}
