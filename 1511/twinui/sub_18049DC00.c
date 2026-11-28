/*
 * XREFs of sub_18049DC00 @ 0x18049DC00
 * Callers:
 *     sub_18049E250 @ 0x18049E250 (sub_18049E250.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18041DB00 @ 0x18041DB00 (sub_18041DB00.c)
 *     sub_18049DABC @ 0x18049DABC (sub_18049DABC.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_34 @ 0x18049DE84 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_34.c)
 *     sub_18049E7A0 @ 0x18049E7A0 (sub_18049E7A0.c)
 */

__int64 __fastcall sub_18049DC00(_QWORD *a1)
{
  volatile signed __int64 *v2; // rbx
  void *v3; // rax
  struct Concurrency::details::IThreadProxyFactory *v4; // rdx
  void *v5; // r8
  unsigned int v6; // r9d
  int v7; // edi
  IUnknown *v8; // rax
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xA0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v3;
  if ( v3 )
  {
    v8 = (IUnknown *)Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
                       (Concurrency::details::UMSFreeThreadProxy *)v3,
                       v4,
                       v5,
                       v6);
    v10 = 0LL;
    v2 = (volatile signed __int64 *)v8;
    v7 = sub_18049E7A0(v8);
    if ( v7 >= 0 )
      v7 = sub_18049DABC((__int64)v2, &xmmword_180625120, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v2 )
    sub_18041DB00(v2);
  return (unsigned int)v7;
}
