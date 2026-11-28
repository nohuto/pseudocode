/*
 * XREFs of sub_1804B94BC @ 0x1804B94BC
 * Callers:
 *     sub_1804BB530 @ 0x1804BB530 (sub_1804BB530.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804B9644 @ 0x1804B9644 (sub_1804B9644.c)
 */

__int64 __fastcall sub_1804B94BC(__int64 a1, __int64 a2, int a3, int a4, volatile signed __int32 *a5, __int64 a6)
{
  volatile signed __int32 *dwindex; // rbx
  void *v9; // rax
  unsigned int v10; // ebx

  dwindex = 0LL;
  v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
    dwindex = (volatile signed __int32 *)sub_1804B9644(v9, a6);
  a5 = dwindex;
  v10 = sub_1800F16B0(1, 4, a3, a4, (__int64)dwindex, 0LL);
  sub_18013290C(&a5);
  return v10;
}
