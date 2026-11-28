/*
 * XREFs of sub_18042938C @ 0x18042938C
 * Callers:
 *     sub_180424040 @ 0x180424040 (sub_180424040.c)
 *     sub_180424090 @ 0x180424090 (sub_180424090.c)
 *     sub_1804240E0 @ 0x1804240E0 (sub_1804240E0.c)
 *     sub_1804294A0 @ 0x1804294A0 (sub_1804294A0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804229BC @ 0x1804229BC (sub_1804229BC.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_26 @ 0x180423698 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_26.c)
 *     sub_180423C04 @ 0x180423C04 (sub_180423C04.c)
 *     sub_180424B90 @ 0x180424B90 (sub_180424B90.c)
 *     sub_180424CDC @ 0x180424CDC (sub_180424CDC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18042938C(_QWORD *a1, _DWORD *a2, _QWORD *a3, _QWORD *a4, __int64 *a5, __int64 *a6)
{
  volatile signed __int64 *v10; // rbx
  void *v11; // rax
  struct Concurrency::details::IThreadProxyFactory *v12; // rdx
  void *v13; // r8
  int v14; // edi
  Concurrency::details::UMSFreeThreadProxy *v15; // rax
  __int64 v17[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v18; // [rsp+60h] [rbp+8h] BYREF

  v17[1] = -2LL;
  *a1 = 0LL;
  v10 = 0LL;
  v17[0] = 0LL;
  v18 = 0LL;
  v11 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v18 = v11;
  if ( v11 )
  {
    v15 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
            (Concurrency::details::UMSFreeThreadProxy *)v11,
            v12,
            v13);
    sub_180423C04(v17, (__int64)v15);
    v18 = 0LL;
    v10 = (volatile signed __int64 *)v17[0];
    v14 = sub_180424CDC(v17[0], *a2, *a3, *a4, *a5, *a6);
    if ( v14 >= 0 )
      v14 = sub_1804229BC((__int64)v10, &xmmword_1806A8A20, a1);
  }
  else
  {
    v14 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v18);
  if ( v10 )
  {
    v17[0] = 0LL;
    sub_180424B90(v10);
  }
  return (unsigned int)v14;
}
