/*
 * XREFs of sub_1804090AC @ 0x1804090AC
 * Callers:
 *     sub_1804138B0 @ 0x1804138B0 (sub_1804138B0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_24 @ 0x18040E8F0 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_24.c)
 *     sub_180412314 @ 0x180412314 (sub_180412314.c)
 *     sub_18041BD40 @ 0x18041BD40 (sub_18041BD40.c)
 */

__int64 __fastcall sub_1804090AC(_QWORD *a1)
{
  unsigned int v1; // ebx
  void *v3; // rax
  struct Concurrency::details::IThreadProxyFactory *v4; // rdx
  void *v5; // r8
  unsigned int v6; // r9d
  __int64 v7; // rax
  __int64 v8; // rcx
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  void *v13; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v12 = 0LL;
  v3 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v3;
  if ( v3 )
  {
    v7 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v3,
           v4,
           v5,
           v6);
    sub_180412314(&v12, v7);
    v8 = v12;
    v13 = 0LL;
    if ( v12 )
    {
      v9 = *(_QWORD *)(v12 + 64);
      while ( v9 >= 0 )
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 64), v9 + 1, v9);
        if ( v10 == v9 )
          goto LABEL_8;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * v9 + 16));
LABEL_8:
      v8 = v12;
    }
    *a1 = v8;
  }
  else
  {
    v1 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v13);
  sub_18041BD40(&v12);
  return v1;
}
