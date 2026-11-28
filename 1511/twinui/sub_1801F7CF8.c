/*
 * XREFs of sub_1801F7CF8 @ 0x1801F7CF8
 * Callers:
 *     sub_1801FA77C @ 0x1801FA77C (sub_1801FA77C.c)
 *     sub_18026AC38 @ 0x18026AC38 (sub_18026AC38.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_8 @ 0x1801F9CB4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_8.c)
 */

__int64 __fastcall sub_1801F7CF8(_QWORD *a1, __int64 *a2, HSTRING *a3, int *a4)
{
  unsigned int v4; // esi
  void *v9; // rax
  struct Concurrency::details::IThreadProxyFactory *v10; // rdx
  void *v11; // r8
  unsigned int v12; // r9d
  int v13; // eax
  __int64 v15; // rax
  __int64 v16; // rdi
  int v17; // eax
  _QWORD *v18; // rbx
  HSTRING *v19; // rcx
  void *v20; // [rsp+20h] [rbp-28h] BYREF
  HSTRING v21; // [rsp+28h] [rbp-20h] BYREF
  __int64 v22; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v22 = 0LL;
  v9 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v20 = v9;
  if ( v9 )
  {
    v15 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
            (Concurrency::details::UMSFreeThreadProxy *)v9,
            v10,
            v11,
            v12);
    sub_1801E1330(&v22, v15);
    v16 = *a2;
    v21 = *a3;
    v17 = *a4;
    v18 = (_QWORD *)v22;
    v20 = 0LL;
    v19 = (HSTRING *)(v22 + 88);
    *(_DWORD *)(v22 + 96) = v17;
    v13 = sub_18013525C(v19, &v21);
    if ( v13 >= 0 )
    {
      v18[9] = v16;
      (*(void (__fastcall **)(_QWORD *))(*v18 + 8LL))(v18);
      *a1 = v18;
      goto LABEL_4;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  v4 = v13;
LABEL_4:
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v20);
  sub_180008184(&v22);
  return v4;
}
