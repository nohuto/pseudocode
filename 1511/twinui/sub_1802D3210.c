/*
 * XREFs of sub_1802D3210 @ 0x1802D3210
 * Callers:
 *     sub_1802D36B0 @ 0x1802D36B0 (sub_1802D36B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_15 @ 0x1802D3384 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_15.c)
 */

__int64 __fastcall sub_1802D3210(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, _QWORD *); // rbx
  void *v3; // rax
  struct Concurrency::details::IThreadProxyFactory *v4; // rdx
  void *v5; // r8
  unsigned int v6; // r9d
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // rax
  unsigned int v8; // esi
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xB8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v3;
  if ( v3 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
                                                                    (Concurrency::details::UMSFreeThreadProxy *)v3,
                                                                    v4,
                                                                    v5,
                                                                    v6);
    v10 = 0LL;
    v2 = v7;
    v8 = (**v7)(v7, &iid, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v2 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v2)[2])(v2);
  return v8;
}
