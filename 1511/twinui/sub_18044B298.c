/*
 * XREFs of sub_18044B298 @ 0x18044B298
 * Callers:
 *     sub_18044B328 @ 0x18044B328 (sub_18044B328.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_28 @ 0x180423768 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_28.c)
 *     sub_180423C38 @ 0x180423C38 (sub_180423C38.c)
 *     sub_180424AE0 @ 0x180424AE0 (sub_180424AE0.c)
 *     sub_18044B000 @ 0x18044B000 (sub_18044B000.c)
 */

__int64 __fastcall sub_18044B298(_QWORD *a1)
{
  __int64 v1; // rbx
  void *v3; // rax
  struct Concurrency::details::IThreadProxyFactory *v4; // rdx
  void *v5; // r8
  Concurrency::details::UMSFreeThreadProxy *v6; // rax
  unsigned int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v10 = 0LL;
  v3 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v3;
  if ( v3 )
  {
    v6 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v3,
           v4,
           v5);
    sub_180423C38(&v10, (__int64)v6);
    v11 = 0LL;
    v7 = sub_18044B000(&v10, a1);
    v1 = v10;
    v8 = v7;
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  if ( v1 )
    sub_180424AE0(v1);
  return v8;
}
