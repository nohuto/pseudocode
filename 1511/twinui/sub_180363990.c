/*
 * XREFs of sub_180363990 @ 0x180363990
 * Callers:
 *     sub_180363CC8 @ 0x180363CC8 (sub_180363CC8.c)
 *     sub_1803645A0 @ 0x1803645A0 (sub_1803645A0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_18 @ 0x180365BA8 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_18.c)
 *     sub_1804CBC10 @ 0x1804CBC10 (sub_1804CBC10.c)
 */

__int64 *__fastcall sub_180363990(__int64 *a1)
{
  void *v2; // rax
  void *v3; // r8
  unsigned int v4; // r9d
  __int64 v5; // rdi

  *a1 = 0LL;
  v2 = operator new(0x90uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    memset(v2, 0, 0x90uLL);
    v5 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v2,
           (struct Concurrency::details::IThreadProxyFactory *)v2,
           v3,
           v4);
    if ( *a1 )
      sub_1804CBC10(*a1);
    *a1 = v5;
  }
  return a1;
}
