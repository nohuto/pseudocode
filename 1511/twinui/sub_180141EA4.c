/*
 * XREFs of sub_180141EA4 @ 0x180141EA4
 * Callers:
 *     sub_180141E00 @ 0x180141E00 (sub_180141E00.c)
 * Callees:
 *     sub_1800BDEAC @ 0x1800BDEAC (sub_1800BDEAC.c)
 *     sub_1800BDF8C @ 0x1800BDF8C (sub_1800BDF8C.c)
 *     sub_1800FD738 @ 0x1800FD738 (sub_1800FD738.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180141EA4(
        volatile signed __int32 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  void *v11; // rax
  volatile signed __int32 *v12; // rbx
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // edi
  volatile signed __int32 *v17; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v11 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 )
  {
    v12 = (volatile signed __int32 *)sub_1800BDEAC((__int64)v11);
    v13 = *a4;
    v14 = *a3;
    v17 = v12;
    v15 = sub_1800BDF8C((__int64 *)v12, *a2, v14, v13, *a5, *a6, *a7);
    if ( v15 >= 0 )
    {
      if ( v12 )
        _InterlockedIncrement(v12 + 11);
      *a1 = v12;
      v15 = 0;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  sub_1800FD738(&v17);
  return (unsigned int)v15;
}
