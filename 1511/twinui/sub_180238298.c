/*
 * XREFs of sub_180238298 @ 0x180238298
 * Callers:
 *     sub_180240820 @ 0x180240820 (sub_180240820.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18023AA68 @ 0x18023AA68 (sub_18023AA68.c)
 */

__int64 __fastcall sub_180238298(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  volatile signed __int32 *dwindex; // rbx
  void *v7; // rax
  unsigned int v8; // ebx
  volatile signed __int32 *v10; // [rsp+30h] [rbp-18h] BYREF

  dwindex = 0LL;
  v7 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
    dwindex = (volatile signed __int32 *)sub_18023AA68(v7, a4);
  v10 = dwindex;
  v8 = sub_1800F16B0(3, 2, a3, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v10);
  return v8;
}
