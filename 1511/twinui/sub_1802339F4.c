/*
 * XREFs of sub_1802339F4 @ 0x1802339F4
 * Callers:
 *     sub_1801DD17C @ 0x1801DD17C (sub_1801DD17C.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DF130 @ 0x1801DF130 (sub_1801DF130.c)
 */

__int64 __fastcall sub_1802339F4(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  volatile signed __int32 *dwindex; // rbx
  void *v7; // rax
  unsigned int v8; // ebx
  volatile signed __int32 *v10; // [rsp+30h] [rbp-18h] BYREF

  dwindex = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
    dwindex = (volatile signed __int32 *)sub_1801DF130((__int64)v7, a4);
  v10 = dwindex;
  v8 = sub_1800F16B0(0, 2, a3, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v10);
  return v8;
}
