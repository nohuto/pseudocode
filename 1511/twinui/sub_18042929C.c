/*
 * XREFs of sub_18042929C @ 0x18042929C
 * Callers:
 *     sub_180423F80 @ 0x180423F80 (sub_180423F80.c)
 *     sub_18042B218 @ 0x18042B218 (sub_18042B218.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180422B34 @ 0x180422B34 (sub_180422B34.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_25 @ 0x1804235FC (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_25.c)
 *     sub_180423B9C @ 0x180423B9C (sub_180423B9C.c)
 *     sub_180424C20 @ 0x180424C20 (sub_180424C20.c)
 *     sub_180424E10 @ 0x180424E10 (sub_180424E10.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18042929C(_QWORD *a1, unsigned int *a2, unsigned int *a3, HSTRING *a4)
{
  volatile signed __int64 *v8; // rdi
  void *v9; // rax
  struct Concurrency::details::IThreadProxyFactory *v10; // rdx
  void *v11; // r8
  int v12; // ebx
  Concurrency::details::UMSFreeThreadProxy *v13; // rax
  void *v15[5]; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int64 *v16; // [rsp+50h] [rbp+8h] BYREF

  v15[1] = (void *)-2LL;
  *a1 = 0LL;
  v8 = 0LL;
  v16 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v15[0] = v9;
  if ( v9 )
  {
    v13 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
            (Concurrency::details::UMSFreeThreadProxy *)v9,
            v10,
            v11);
    sub_180423B9C((__int64 *)&v16, (__int64)v13);
    v15[0] = 0LL;
    v8 = v16;
    v12 = sub_180424E10((__int64)(v16 + 5), *a2, *a3, *a4);
    if ( v12 >= 0 )
      v12 = sub_180422B34((__int64 *)&v16, a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(v15);
  if ( v8 )
  {
    v16 = 0LL;
    sub_180424C20(v8);
  }
  return (unsigned int)v12;
}
