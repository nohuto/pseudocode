/*
 * XREFs of sub_180208020 @ 0x180208020
 * Callers:
 *     sub_180208144 @ 0x180208144 (sub_180208144.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_9 @ 0x180209A20 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_9.c)
 *     sub_18020E80C @ 0x18020E80C (sub_18020E80C.c)
 *     sub_18020E880 @ 0x18020E880 (sub_18020E880.c)
 *     sub_180210424 @ 0x180210424 (sub_180210424.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180208020(__int64 *a1, _QWORD *a2, _QWORD *a3, _BYTE *a4, __int64 a5, __int64 *a6)
{
  void *v10; // rax
  struct Concurrency::details::IThreadProxyFactory *v11; // rdx
  void *v12; // r8
  unsigned int v13; // r9d
  int v14; // ebx
  __int64 v15; // rsi
  int v16; // r9d
  _QWORD v18[4]; // [rsp+30h] [rbp-38h] BYREF
  void *v19; // [rsp+70h] [rbp+8h] BYREF

  v18[1] = -2LL;
  *a1 = 0LL;
  v18[0] = 0LL;
  v19 = 0LL;
  v10 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v19 = v10;
  v18[2] = v10;
  if ( v10 )
  {
    v18[3] = v10;
    v15 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
            (Concurrency::details::UMSFreeThreadProxy *)v10,
            v11,
            v12,
            v13);
    v18[0] = v15;
    v19 = 0LL;
    LOBYTE(v16) = *a4;
    v14 = sub_180210424(v15, *a2, *a3, v16, a5, *a6);
    if ( v14 >= 0 )
    {
      sub_18020E80C(v18);
      *a1 = v15;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v19);
  sub_18020E880(v18);
  return (unsigned int)v14;
}
