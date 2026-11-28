/*
 * XREFs of sub_18042D0B0 @ 0x18042D0B0
 * Callers:
 *     sub_18043423C @ 0x18043423C (sub_18043423C.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18042C500 @ 0x18042C500 (sub_18042C500.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_29 @ 0x18042EA10 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_29.c)
 *     sub_180435970 @ 0x180435970 (sub_180435970.c)
 *     sub_1804360C4 @ 0x1804360C4 (sub_1804360C4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18042D0B0(_QWORD *a1, _QWORD *a2, unsigned int *a3)
{
  __int64 v6; // rbx
  void *v7; // rax
  struct Concurrency::details::IThreadProxyFactory *v8; // rdx
  void *v9; // r8
  unsigned int v10; // r9d
  int v11; // edi
  _QWORD *v12; // rax
  _QWORD v14[4]; // [rsp+20h] [rbp-20h] BYREF
  void *v15; // [rsp+60h] [rbp+20h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h]

  v14[1] = -2LL;
  *a1 = 0LL;
  v6 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  v7 = operator new(0xA8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v15 = v7;
  v14[0] = v7;
  if ( v7 )
  {
    v6 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v7,
           v8,
           v9,
           v10);
    v16 = v6;
    v15 = 0LL;
    v14[2] = v14;
    v12 = sub_180034DFC(v14, a2);
    v11 = sub_1804360C4(v6, v12, *a3);
    if ( v11 >= 0 )
      v11 = sub_18042C500(v6, &stru_1805EED80, a1);
  }
  else
  {
    v11 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v15);
  if ( v6 )
  {
    v16 = 0LL;
    sub_180435970(v6);
  }
  return (unsigned int)v11;
}
