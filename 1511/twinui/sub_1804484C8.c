/*
 * XREFs of sub_1804484C8 @ 0x1804484C8
 * Callers:
 *     sub_180449EB0 @ 0x180449EB0 (sub_180449EB0.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_33 @ 0x180449298 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_33.c)
 *     sub_180449C70 @ 0x180449C70 (sub_180449C70.c)
 *     sub_180449C9C @ 0x180449C9C (sub_180449C9C.c)
 *     sub_18044A160 @ 0x18044A160 (sub_18044A160.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804484C8(__int64 *a1, _QWORD *a2, unsigned int *a3, _QWORD *a4)
{
  void *v8; // rax
  struct Concurrency::details::IThreadProxyFactory *v9; // rdx
  void *v10; // r8
  unsigned int v11; // r9d
  int v12; // ebx
  __int64 v13; // rsi
  _QWORD *v14; // rax
  __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  void *v17; // [rsp+28h] [rbp-18h] BYREF
  __int64 v18; // [rsp+30h] [rbp-10h]
  void **v19; // [rsp+38h] [rbp-8h]
  void *v20; // [rsp+60h] [rbp+20h] BYREF

  v18 = -2LL;
  *a1 = 0LL;
  v16 = 0LL;
  v20 = 0LL;
  v8 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v20 = v8;
  v17 = v8;
  if ( v8 )
  {
    v13 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
            (Concurrency::details::UMSFreeThreadProxy *)v8,
            v9,
            v10,
            v11);
    v20 = 0LL;
    v19 = &v17;
    v14 = sub_180034DFC(&v17, a2);
    v12 = sub_18044A160(v13, v14, *a3, *a4, v13, v17, v18);
    if ( v12 >= 0 )
    {
      sub_180449C70(&v16);
      *a1 = v13;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v20);
  sub_180449C9C(&v16);
  return (unsigned int)v12;
}
