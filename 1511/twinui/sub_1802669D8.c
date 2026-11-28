/*
 * XREFs of sub_1802669D8 @ 0x1802669D8
 * Callers:
 *     sub_180268528 @ 0x180268528 (sub_180268528.c)
 *     sub_18026E15C @ 0x18026E15C (sub_18026E15C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180265F60 @ 0x180265F60 (sub_180265F60.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_13 @ 0x180267AA0 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_13.c)
 *     sub_18026A4A0 @ 0x18026A4A0 (sub_18026A4A0.c)
 *     sub_18026A620 @ 0x18026A620 (sub_18026A620.c)
 */

__int64 __fastcall sub_1802669D8(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        IUnknown **a6,
        IAgileReference **a7)
{
  __int64 v11; // rbx
  void *v12; // rax
  struct Concurrency::details::IThreadProxyFactory *v13; // rdx
  void *v14; // r8
  unsigned int v15; // r9d
  int v16; // edi
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v22; // [rsp+40h] [rbp-28h] BYREF
  void *v23; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v12 = operator new(0x98uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v23 = v12;
  if ( v12 )
  {
    v17 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
            (Concurrency::details::UMSFreeThreadProxy *)v12,
            v13,
            v14,
            v15);
    v18 = *a4;
    v11 = v17;
    v19 = *a3;
    v20 = *a2;
    v23 = 0LL;
    v22 = v17;
    v16 = sub_18026A620(v17, v20, v19, v18, *a5, *a6, *a7);
    if ( v16 >= 0 )
      v16 = sub_180265F60(&v22, a1);
  }
  else
  {
    v16 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v23);
  if ( v11 )
    sub_18026A4A0(v11);
  return (unsigned int)v16;
}
