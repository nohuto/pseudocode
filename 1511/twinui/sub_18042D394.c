/*
 * XREFs of sub_18042D394 @ 0x18042D394
 * Callers:
 *     sub_18043423C @ 0x18043423C (sub_18043423C.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18042C5A4 @ 0x18042C5A4 (sub_18042C5A4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_31 @ 0x18042EE2C (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_31.c)
 *     sub_180435AA0 @ 0x180435AA0 (sub_180435AA0.c)
 *     sub_1804362A4 @ 0x1804362A4 (sub_1804362A4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18042D394(_QWORD *a1, _QWORD *a2, _QWORD *a3, unsigned int *a4)
{
  __int64 v8; // rbx
  void *v9; // rax
  struct Concurrency::details::IThreadProxyFactory *v10; // rdx
  void *v11; // r8
  unsigned int v12; // r9d
  int v13; // edi
  _QWORD *v14; // rax
  void *v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h]
  void **v18; // [rsp+38h] [rbp-8h]
  void *v19; // [rsp+60h] [rbp+20h] BYREF

  v17 = -2LL;
  *a1 = 0LL;
  v8 = 0LL;
  v19 = 0LL;
  v9 = operator new(0xB8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v19 = v9;
  v16 = v9;
  if ( v9 )
  {
    v8 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v9,
           v10,
           v11,
           v12);
    v19 = 0LL;
    v18 = &v16;
    v14 = sub_180034DFC(&v16, a2);
    v13 = sub_1804362A4(v8, v14, *a3, *a4, v8, v16, v17);
    if ( v13 >= 0 )
      v13 = sub_18042C5A4(v8, &stru_1805EED80, a1);
  }
  else
  {
    v13 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v19);
  if ( v8 )
    sub_180435AA0(v8);
  return (unsigned int)v13;
}
