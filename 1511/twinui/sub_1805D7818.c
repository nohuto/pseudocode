/*
 * XREFs of sub_1805D7818 @ 0x1805D7818
 * Callers:
 *     sub_1805D834C @ 0x1805D834C (sub_1805D834C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_35 @ 0x1805D7BE0 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_35.c)
 *     sub_1805D7E60 @ 0x1805D7E60 (sub_1805D7E60.c)
 *     sub_1805D8510 @ 0x1805D8510 (sub_1805D8510.c)
 *     sub_1805D86BC @ 0x1805D86BC (sub_1805D86BC.c)
 */

__int64 __fastcall sub_1805D7818(_QWORD *a1, __int64 *a2)
{
  void *v4; // rax
  struct Concurrency::details::IThreadProxyFactory *v5; // rdx
  void *v6; // r8
  unsigned int v7; // r9d
  int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF
  void *v16; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v4 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v16 = v4;
  if ( v4 )
  {
    v9 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v4,
           v5,
           v6,
           v7);
    sub_1805D7E60(&v15, v9);
    v10 = *a2;
    v11 = v15;
    v16 = 0LL;
    v8 = sub_1805D86BC(v15, v10);
    if ( v8 >= 0 )
    {
      if ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 72);
        while ( v12 >= 0 )
        {
          v13 = v12;
          v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 72), v12 + 1, v12);
          if ( v13 == v12 )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * v12 + 16));
LABEL_10:
        v11 = v15;
      }
      *a1 = v11;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v16);
  sub_1805D8510(&v15);
  return (unsigned int)v8;
}
