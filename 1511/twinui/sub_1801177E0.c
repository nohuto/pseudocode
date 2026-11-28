/*
 * XREFs of sub_1801177E0 @ 0x1801177E0
 * Callers:
 *     sub_18011773C @ 0x18011773C (sub_18011773C.c)
 * Callees:
 *     sub_1801145D8 @ 0x1801145D8 (sub_1801145D8.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_3 @ 0x180114E58 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_3.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801177E0(
        Concurrency::details::UMSFreeThreadProxy **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  Concurrency::details::UMSFreeThreadProxy *v11; // rax
  struct Concurrency::details::IThreadProxyFactory *v12; // rdx
  void *v13; // r8
  Concurrency::details::UMSFreeThreadProxy *v14; // rbx
  __int64 v15; // r9
  __int64 v16; // r8
  int v17; // edi
  Concurrency::details::UMSFreeThreadProxy *v19; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v19 = 0LL;
  v11 = (Concurrency::details::UMSFreeThreadProxy *)operator new(0xC0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 )
  {
    v14 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v11, v12, v13);
    v15 = *a4;
    v16 = *a3;
    v19 = v14;
    v17 = sub_180114ED0((__int64)v14, *a2, v16, v15, *a5, *a6, *a7);
    if ( v17 >= 0 )
    {
      if ( v14 )
        _InterlockedIncrement((volatile signed __int32 *)v14 + 33);
      *a1 = v14;
      v17 = 0;
    }
  }
  else
  {
    v17 = -2147024882;
  }
  sub_1801145D8((__int64 *)&v19);
  return (unsigned int)v17;
}
