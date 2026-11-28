/*
 * XREFs of sub_1802F7120 @ 0x1802F7120
 * Callers:
 *     sub_1802EEC38 @ 0x1802EEC38 (sub_1802EEC38.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802EED50 @ 0x1802EED50 (sub_1802EED50.c)
 *     sub_1802F6A04 @ 0x1802F6A04 (sub_1802F6A04.c)
 */

__int64 __fastcall sub_1802F7120(__int64 a1, __int64 a2, __int64 a3, __int64 a4, volatile signed __int32 **a5)
{
  unsigned int v7; // ebx
  void *v10; // rax
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v13; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0;
  v13 = 0LL;
  v10 = operator new(0x200uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 && (v11 = (volatile signed __int32 *)sub_1802F6A04((__int64)v10, a1, a2, a3, a4), (v13 = v11) != 0LL) )
  {
    v13 = 0LL;
    *a5 = v11;
  }
  else
  {
    v7 = -2147024882;
  }
  sub_1802EED50(&v13);
  return v7;
}
