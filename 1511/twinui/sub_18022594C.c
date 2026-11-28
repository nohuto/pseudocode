/*
 * XREFs of sub_18022594C @ 0x18022594C
 * Callers:
 *     sub_1802005A4 @ 0x1802005A4 (sub_1802005A4.c)
 *     sub_1802285F8 @ 0x1802285F8 (sub_1802285F8.c)
 *     sub_18026AC38 @ 0x18026AC38 (sub_18026AC38.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_6 @ 0x1801F9820 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_6.c)
 *     sub_1801FF2A4 @ 0x1801FF2A4 (sub_1801FF2A4.c)
 */

__int64 __fastcall sub_18022594C(__int64 *a1, HSTRING *a2, IUnknown **a3, IUnknown **a4)
{
  void *v8; // rax
  struct Concurrency::details::IThreadProxyFactory *v9; // rdx
  void *v10; // r8
  int v11; // edi
  Concurrency::details::UMSFreeThreadProxy *v12; // rax
  IUnknown *v13; // r9
  __int64 v14; // rbx
  IUnknown *v15; // r8
  HSTRING v16; // rdx
  void *v18; // [rsp+20h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v19 = 0LL;
  v8 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v18 = v8;
  if ( v8 )
  {
    v12 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
            (Concurrency::details::UMSFreeThreadProxy *)v8,
            v9,
            v10);
    sub_1801E1330(&v19, (__int64)v12);
    v13 = *a4;
    v14 = v19;
    v15 = *a3;
    v16 = *a2;
    v18 = 0LL;
    v11 = sub_1801FF2A4(v19, v16, v15, v13);
    if ( v11 >= 0 )
    {
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      *a1 = v14;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v18);
  sub_180008184(&v19);
  return (unsigned int)v11;
}
