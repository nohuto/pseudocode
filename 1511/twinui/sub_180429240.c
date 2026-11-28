/*
 * XREFs of sub_180429240 @ 0x180429240
 * Callers:
 *     sub_18042B5FC @ 0x18042B5FC (sub_18042B5FC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_27 @ 0x1804236FC (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_27.c)
 *     sub_180423C04 @ 0x180423C04 (sub_180423C04.c)
 */

__int64 *__fastcall sub_180429240(__int64 *a1)
{
  void *v2; // rax
  struct Concurrency::details::IThreadProxyFactory *v3; // rdx
  void *v4; // r8
  Concurrency::details::UMSFreeThreadProxy *v5; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v2;
  if ( v2 )
  {
    v5 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v2,
           v3,
           v4);
    sub_180423C04(a1, (__int64)v5);
    v7 = 0LL;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  return a1;
}
