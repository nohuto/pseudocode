/*
 * XREFs of sub_1800042A0 @ 0x1800042A0
 * Callers:
 *     sub_1800041E8 @ 0x1800041E8 (sub_1800041E8.c)
 * Callees:
 *     sub_1800043A0 @ 0x1800043A0 (sub_1800043A0.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z @ 0x180029A24 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z.c)
 *     sub_180029AD4 @ 0x180029AD4 (sub_180029AD4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800042A0(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 *a10)
{
  Concurrency::details::UMSFreeThreadProxy *v14; // rax
  struct Concurrency::details::IThreadProxyFactory *v15; // rdx
  void *v16; // r8
  unsigned int v17; // r9d
  __int64 v18; // rbx
  __int64 v19; // r9
  __int64 v20; // r8
  int v21; // edi
  __int64 v23; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v23 = 0LL;
  v14 = (Concurrency::details::UMSFreeThreadProxy *)operator new(0xA0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v14 )
  {
    v18 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v14, v15, v16, v17);
    v19 = *a4;
    v20 = *a3;
    v23 = v18;
    v21 = sub_180029AD4(v18, *a2, v20, v19, *a5, *a6, *a7, *a8, *a9, *a10);
    if ( v21 >= 0 )
    {
      if ( v18 )
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 108));
      *a1 = v18;
      v21 = 0;
    }
  }
  else
  {
    v21 = -2147024882;
  }
  sub_1800043A0(&v23);
  return (unsigned int)v21;
}
