/*
 * XREFs of sub_18035FA3C @ 0x18035FA3C
 * Callers:
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_180366250 @ 0x180366250 (sub_180366250.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180360464 @ 0x180360464 (sub_180360464.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_17 @ 0x18036520C (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_17.c)
 */

_QWORD *__fastcall sub_18035FA3C(_QWORD *a1)
{
  void *v2; // rax
  void *v3; // r8
  unsigned int v4; // r9d
  __int64 v5; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x78uLL);
    v5 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v2,
           (struct Concurrency::details::IThreadProxyFactory *)v2,
           v3,
           v4);
    sub_180360464(a1, v5);
    v7 = 0LL;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  return a1;
}
