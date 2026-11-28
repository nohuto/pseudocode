/*
 * XREFs of sub_1801F7790 @ 0x1801F7790
 * Callers:
 *     sub_1801F7868 @ 0x1801F7868 (sub_1801F7868.c)
 *     sub_1801FA8A8 @ 0x1801FA8A8 (sub_1801FA8A8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_7 @ 0x1801F9920 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_7.c)
 *     sub_1801FB510 @ 0x1801FB510 (sub_1801FB510.c)
 *     sub_1801FDDB8 @ 0x1801FDDB8 (sub_1801FDDB8.c)
 *     sub_1801FDDE8 @ 0x1801FDDE8 (sub_1801FDDE8.c)
 */

__int64 __fastcall sub_1801F7790(_QWORD *a1, __int64 *a2, __int128 *a3, int *a4)
{
  unsigned int v4; // ebx
  void *v9; // rax
  struct Concurrency::details::IThreadProxyFactory *v10; // rdx
  void *v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r8
  __int128 v17; // xmm0
  __int64 v18; // r8
  void *v20; // [rsp+20h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v21 = 0LL;
  v9 = operator new(0xC0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v20 = v9;
  if ( v9 )
  {
    v13 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
            (Concurrency::details::UMSFreeThreadProxy *)v9,
            v10,
            v11,
            v12);
    sub_1801FB510(&v21, v13);
    v14 = *a2;
    v15 = *a4;
    v16 = v21;
    v20 = 0LL;
    *(_DWORD *)(v21 + 168) = 0;
    *(_DWORD *)(v16 + 104) = 320;
    *(_DWORD *)(v16 + 108) = 400;
    v17 = *a3;
    *(_QWORD *)(v16 + 72) = v14;
    *(_DWORD *)(v16 + 128) = v15;
    *(_OWORD *)(v16 + 112) = v17;
    sub_1801FDDB8(&v21);
    *a1 = v18;
  }
  else
  {
    v4 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v20);
  sub_1801FDDE8(&v21);
  return v4;
}
