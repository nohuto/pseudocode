/*
 * XREFs of sub_180366B78 @ 0x180366B78
 * Callers:
 *     sub_18037433C @ 0x18037433C (sub_18037433C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_20 @ 0x1803672C8 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_20.c)
 */

__int64 *__fastcall sub_180366B78(__int64 *a1)
{
  void *v2; // rax
  void *v3; // r8
  unsigned int v4; // r9d
  __int64 v5; // rbp

  *a1 = 0LL;
  v2 = operator new(0x148uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    memset(v2, 0, 0x148uLL);
    v5 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v2,
           (struct Concurrency::details::IThreadProxyFactory *)v2,
           v3,
           v4);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
