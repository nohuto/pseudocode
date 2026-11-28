/*
 * XREFs of sub_1804230F4 @ 0x1804230F4
 * Callers:
 *     sub_180424130 @ 0x180424130 (sub_180424130.c)
 *     sub_180424190 @ 0x180424190 (sub_180424190.c)
 *     sub_180424200 @ 0x180424200 (sub_180424200.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180422A78 @ 0x180422A78 (sub_180422A78.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_27 @ 0x1804236FC (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_27.c)
 *     sub_180423C04 @ 0x180423C04 (sub_180423C04.c)
 *     sub_180424B90 @ 0x180424B90 (sub_180424B90.c)
 *     sub_180424D58 @ 0x180424D58 (sub_180424D58.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804230F4(
        _QWORD *a1,
        _DWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8)
{
  __int64 v12; // rbx
  void *v13; // rax
  struct Concurrency::details::IThreadProxyFactory *v14; // rdx
  void *v15; // r8
  unsigned int v16; // r9d
  int v17; // edi
  __int64 v18; // rax
  _QWORD v20[2]; // [rsp+40h] [rbp-28h] BYREF
  void *v21; // [rsp+70h] [rbp+8h] BYREF

  v20[1] = -2LL;
  *a1 = 0LL;
  v12 = 0LL;
  v20[0] = 0LL;
  v21 = 0LL;
  v13 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v21 = v13;
  if ( v13 )
  {
    v18 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
            (Concurrency::details::UMSFreeThreadProxy *)v13,
            v14,
            v15,
            v16);
    sub_180423C04(v20, v18);
    v21 = 0LL;
    v12 = v20[0];
    v17 = sub_180424D58(v20[0], *a2, *a3, *a4, *a5, *a6, *a7, *a8);
    if ( v17 >= 0 )
      v17 = sub_180422A78(v12, &xmmword_1806A8430, a1);
  }
  else
  {
    v17 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v21);
  if ( v12 )
  {
    v20[0] = 0LL;
    sub_180424B90(v12);
  }
  return (unsigned int)v17;
}
