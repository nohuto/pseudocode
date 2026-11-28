/*
 * XREFs of sub_180422E54 @ 0x180422E54
 * Callers:
 *     sub_180423FD0 @ 0x180423FD0 (sub_180423FD0.c)
 *     sub_18042B140 @ 0x18042B140 (sub_18042B140.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18042006C @ 0x18042006C (sub_18042006C.c)
 *     sub_180422B34 @ 0x180422B34 (sub_180422B34.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_25 @ 0x1804235FC (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_25.c)
 *     sub_180423B9C @ 0x180423B9C (sub_180423B9C.c)
 *     sub_180424C20 @ 0x180424C20 (sub_180424C20.c)
 *     sub_180424E10 @ 0x180424E10 (sub_180424E10.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180422E54(_QWORD *a1, HSTRING *a2, unsigned int *a3, __int64 *a4)
{
  __int64 v8; // rdi
  void *v9; // rax
  struct Concurrency::details::IThreadProxyFactory *v10; // rdx
  void *v11; // r8
  unsigned int v12; // r9d
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // r14
  unsigned int v16; // r15d
  void *v18; // [rsp+20h] [rbp-38h] BYREF
  __int64 v19; // [rsp+28h] [rbp-30h]
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF

  v19 = -2LL;
  *a1 = 0LL;
  v8 = 0LL;
  v20 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v18 = v9;
  if ( v9 )
  {
    v14 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
            (Concurrency::details::UMSFreeThreadProxy *)v9,
            v10,
            v11,
            v12);
    sub_180423B9C(&v20, v14);
    v18 = 0LL;
    v15 = *a4;
    v16 = *a3;
    v8 = v20;
    v13 = sub_18042006C(*a2, (HSTRING *)(v20 + 56));
    if ( v13 >= 0 )
    {
      v13 = sub_180424E10(v8 + 40, 4LL, v16, v15, v18, v19);
      if ( v13 >= 0 )
        v13 = sub_180422B34(&v20, a1);
    }
  }
  else
  {
    v13 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v18);
  if ( v8 )
  {
    v20 = 0LL;
    sub_180424C20(v8);
  }
  return (unsigned int)v13;
}
