/*
 * XREFs of sub_1802082F4 @ 0x1802082F4
 * Callers:
 *     sub_18020B7E0 @ 0x18020B7E0 (sub_18020B7E0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180206F84 @ 0x180206F84 (sub_180206F84.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_10 @ 0x180209B64 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_10.c)
 *     sub_18020FA60 @ 0x18020FA60 (sub_18020FA60.c)
 *     sub_180210538 @ 0x180210538 (sub_180210538.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802082F4(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  struct Concurrency::details::IThreadProxyFactory *v4; // rdx
  void *v5; // r8
  unsigned int v6; // r9d
  int v7; // edi
  void *v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h]
  void *v11; // [rsp+60h] [rbp+18h]
  void *v12; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  v3 = operator new(0xB0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v3;
  v11 = v3;
  if ( v3 )
  {
    v12 = v3;
    v2 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v3,
           v4,
           v5,
           v6);
    v10 = v2;
    v9 = 0LL;
    v7 = sub_180210538(v2);
    if ( v7 >= 0 )
      v7 = sub_180206F84(v2, &stru_1805EED80, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v9);
  if ( v2 )
  {
    v10 = 0LL;
    sub_18020FA60(v2);
  }
  return (unsigned int)v7;
}
