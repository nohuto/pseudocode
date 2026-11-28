/*
 * XREFs of sub_1804087B8 @ 0x1804087B8
 * Callers:
 *     sub_180419B60 @ 0x180419B60 (sub_180419B60.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_24 @ 0x18040E8F0 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_24.c)
 *     sub_180412314 @ 0x180412314 (sub_180412314.c)
 */

_QWORD *__fastcall sub_1804087B8(_QWORD *a1)
{
  void *v2; // rax
  struct Concurrency::details::IThreadProxyFactory *v3; // rdx
  void *v4; // r8
  unsigned int v5; // r9d
  __int64 v6; // rax
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v2;
  if ( v2 )
  {
    v6 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v2,
           v3,
           v4,
           v5);
    sub_180412314(a1, v6);
    v8 = 0LL;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  return a1;
}
