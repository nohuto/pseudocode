/*
 * XREFs of sub_1801E7CE0 @ 0x1801E7CE0
 * Callers:
 *     sub_1801E7DB0 @ 0x1801E7DB0 (sub_1801E7DB0.c)
 * Callees:
 *     sub_180098FC0 @ 0x180098FC0 (sub_180098FC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5 @ 0x1801DE294 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 */

__int64 __fastcall sub_1801E7CE0(_QWORD *a1)
{
  volatile signed __int64 *v2; // rbx
  void *v3; // rax
  struct Concurrency::details::IThreadProxyFactory *v4; // rdx
  void *v5; // r8
  Concurrency::details::UMSFreeThreadProxy *v6; // rax
  unsigned int v7; // esi
  __int64 (__fastcall *v8)(volatile signed __int64 *); // rdi
  volatile signed __int64 *v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v10 = 0LL;
  v3 = operator new(0xA0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v3;
  if ( v3 )
  {
    v6 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v3,
           v4,
           v5);
    sub_1801E1330(&v10, (__int64)v6);
    v11 = 0LL;
    v2 = v10;
    v7 = (**(__int64 (__fastcall ***)(volatile signed __int64 *, __int128 *, _QWORD *))v10)(v10, &xmmword_1805EEF08, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  if ( v2 )
  {
    v8 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v2 + 16);
    if ( v8 == sub_180098FC0 )
      sub_180098FC0(v2);
    else
      v8(v2);
  }
  return v7;
}
