/*
 * XREFs of sub_18042D1D8 @ 0x18042D1D8
 * Callers:
 *     sub_18043423C @ 0x18043423C (sub_18043423C.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18042C8A4 @ 0x18042C8A4 (sub_18042C8A4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_30 @ 0x18042EBE8 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_30.c)
 *     sub_180435A10 @ 0x180435A10 (sub_180435A10.c)
 *     sub_1804361B4 @ 0x1804361B4 (sub_1804361B4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18042D1D8(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  struct Concurrency::details::IThreadProxyFactory *v6; // rdx
  void *v7; // r8
  unsigned int v8; // r9d
  int v9; // edi
  _QWORD *v10; // rax
  void *v12; // [rsp+50h] [rbp+20h] BYREF
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF
  void *v14; // [rsp+68h] [rbp+38h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  v5 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v5;
  v14 = v5;
  if ( v5 )
  {
    v4 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v5,
           v6,
           v7,
           v8);
    v13 = v4;
    v12 = 0LL;
    v10 = sub_180034DFC(&v14, a2);
    v9 = sub_1804361B4(v4, v10);
    if ( v9 >= 0 )
      v9 = sub_18042C8A4(&v13, a1);
  }
  else
  {
    v9 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v12);
  if ( v4 )
  {
    v13 = 0LL;
    sub_180435A10(v4);
  }
  return (unsigned int)v9;
}
