/*
 * XREFs of sub_1802392C0 @ 0x1802392C0
 * Callers:
 *     sub_180243980 @ 0x180243980 (sub_180243980.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18023B300 @ 0x18023B300 (sub_18023B300.c)
 */

__int64 __fastcall sub_1802392C0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  volatile signed __int32 *dwindex; // rbx
  void *v7; // rax
  unsigned int v8; // ebx
  volatile signed __int32 *v10; // [rsp+30h] [rbp-18h] BYREF

  dwindex = 0LL;
  v7 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
    dwindex = (volatile signed __int32 *)sub_18023B300(v7, a4);
  v10 = dwindex;
  v8 = sub_1800F16B0(3, 2, a3, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v10);
  return v8;
}
