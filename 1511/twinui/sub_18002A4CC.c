/*
 * XREFs of sub_18002A4CC @ 0x18002A4CC
 * Callers:
 *     sub_18004B870 @ 0x18004B870 (sub_18004B870.c)
 * Callees:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0 @ 0x180029D24 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0.c)
 *     sub_180029D98 @ 0x180029D98 (sub_180029D98.c)
 *     sub_18004B76C @ 0x18004B76C (sub_18004B76C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18002A4CC(
        Concurrency::details::UMSFreeThreadProxy **a1,
        __int64 *a2,
        __int64 (__fastcall ****a3)(_QWORD, void *, __int64 *),
        __int64 *a4)
{
  Concurrency::details::UMSFreeThreadProxy *v8; // rax
  struct Concurrency::details::IThreadProxyFactory *v9; // rdx
  void *v10; // r8
  Concurrency::details::UMSFreeThreadProxy *v11; // rax
  __int64 v12; // r9
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // r8
  Concurrency::details::UMSFreeThreadProxy *v14; // rbx
  __int64 v15; // rdx
  int v16; // edi
  Concurrency::details::UMSFreeThreadProxy *v18; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v18 = 0LL;
  v8 = (Concurrency::details::UMSFreeThreadProxy *)operator new(0x98uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v11 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v8, v9, v10);
    v12 = *a4;
    v13 = *a3;
    v14 = v11;
    v15 = *a2;
    v18 = v11;
    v16 = sub_180029D98((__int64)v11, v15, v13, v12);
    if ( v16 >= 0 )
    {
      if ( v14 )
        _InterlockedIncrement((volatile signed __int32 *)v14 + 27);
      *a1 = v14;
      v16 = 0;
    }
  }
  else
  {
    v16 = -2147024882;
  }
  sub_18004B76C(&v18);
  return (unsigned int)v16;
}
