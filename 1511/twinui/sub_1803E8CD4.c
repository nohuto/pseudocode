/*
 * XREFs of sub_1803E8CD4 @ 0x1803E8CD4
 * Callers:
 *     sub_1803E9158 @ 0x1803E9158 (sub_1803E9158.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_23 @ 0x1803E8F68 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_23.c)
 *     sub_1803E9598 @ 0x1803E9598 (sub_1803E9598.c)
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 */

__int64 __fastcall sub_1803E8CD4(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  void *v11; // rax
  struct Concurrency::details::IThreadProxyFactory *v12; // rdx
  void *v13; // r8
  unsigned int v14; // r9d
  int v15; // edi
  __int64 v16; // rbx
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v20; // [rsp+30h] [rbp-38h]
  __int64 v21; // [rsp+40h] [rbp-28h] BYREF
  void *v22; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v21 = 0LL;
  v11 = operator new(0xA8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v22 = v11;
  if ( v11 )
  {
    v16 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
            (Concurrency::details::UMSFreeThreadProxy *)v11,
            v12,
            v13,
            v14);
    v17 = *a4;
    v18 = *a3;
    v22 = 0LL;
    v20 = *a7;
    v21 = v16;
    v15 = sub_1803E96D8(v16, *a2, v18, v17, *a5, *a6, v20);
    if ( v15 >= 0 )
    {
      if ( v16 )
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 132));
      *a1 = v16;
      v15 = 0;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v22);
  sub_1803E9598(&v21);
  return (unsigned int)v15;
}
