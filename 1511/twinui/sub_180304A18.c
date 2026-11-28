/*
 * XREFs of sub_180304A18 @ 0x180304A18
 * Callers:
 *     sub_180304B9C @ 0x180304B9C (sub_180304B9C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801EF018 @ 0x1801EF018 (sub_1801EF018.c)
 *     sub_180304C18 @ 0x180304C18 (sub_180304C18.c)
 */

__int64 __fastcall sub_180304A18(_QWORD *a1, _QWORD *a2, unsigned int *a3, _QWORD *a4, _DWORD *a5)
{
  _QWORD *v7; // rbx
  void *v10; // rax
  _QWORD *v11; // rdi
  int v12; // esi
  void *v14; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v10 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v10;
  v11 = v10;
  if ( v10 )
  {
    sub_1801EF018((__int64)v10);
    v14 = 0LL;
    *v11 = off_180672F68;
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = 0;
    v11[4] = 0LL;
    v11[5] = 0LL;
    v11[6] = 0LL;
    v7 = v11;
    v12 = sub_180304C18(v11, *a2, *a3, *a4, *a5);
    if ( v12 >= 0 )
      v12 = (*(__int64 (__fastcall **)(_QWORD *, _DWORD *, _QWORD *))*v11)(v11, dword_18061FB78, a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return (unsigned int)v12;
}
