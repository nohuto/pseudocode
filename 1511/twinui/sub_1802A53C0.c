/*
 * XREFs of sub_1802A53C0 @ 0x1802A53C0
 * Callers:
 *     sub_1802A792C @ 0x1802A792C (sub_1802A792C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802A5760 @ 0x1802A5760 (sub_1802A5760.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802A53C0(_QWORD *a1, _QWORD *a2, _QWORD *a3, unsigned int *a4, _QWORD *a5)
{
  void *v9; // rax
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v13[4]; // [rsp+30h] [rbp-38h] BYREF
  void *v14; // [rsp+70h] [rbp+8h] BYREF

  v13[1] = -2LL;
  *a1 = 0LL;
  v13[0] = 0LL;
  v14 = 0LL;
  v9 = operator new(0x1A8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v9;
  v13[2] = (__int64)v9;
  if ( v9 )
  {
    v13[3] = (__int64)v9;
    v11 = sub_1802A5760(v9);
    v13[0] = v11;
    v14 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 56LL))(
            v11,
            *a2,
            *a3,
            *a4,
            *a5);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v11)(v11, &stru_1805EED80, a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  sub_180008184(v13);
  return (unsigned int)v10;
}
