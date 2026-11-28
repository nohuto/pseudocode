/*
 * XREFs of sub_18059E16C @ 0x18059E16C
 * Callers:
 *     sub_18059E464 @ 0x18059E464 (sub_18059E464.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_18059E26C @ 0x18059E26C (sub_18059E26C.c)
 *     sub_18059E630 @ 0x18059E630 (sub_18059E630.c)
 */

__int64 __fastcall sub_18059E16C(__int64 *a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 *a7)
{
  void *v11; // rax
  int v12; // edi
  __int64 v13; // rax
  int v14; // r9d
  __int64 v15; // rbx
  void *v17; // [rsp+40h] [rbp-18h] BYREF
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v18 = 0LL;
  v11 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v17 = v11;
  if ( v11 )
  {
    v13 = sub_18059E26C(v11);
    sub_1801E1330(&v18, v13);
    v14 = a4;
    v15 = v18;
    v17 = 0LL;
    v12 = sub_18059E630(v18, a2, a3, v14, a5, a6, *a7);
    if ( v12 >= 0 )
    {
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      *a1 = v15;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v17);
  sub_180008184(&v18);
  return (unsigned int)v12;
}
