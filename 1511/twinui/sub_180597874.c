/*
 * XREFs of sub_180597874 @ 0x180597874
 * Callers:
 *     sub_180598868 @ 0x180598868 (sub_180598868.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180597C10 @ 0x180597C10 (sub_180597C10.c)
 *     sub_18059871C @ 0x18059871C (sub_18059871C.c)
 */

__int64 __fastcall sub_180597874(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // esi
  __int64 v7; // rax
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v5;
  if ( v5 )
  {
    v7 = sub_180597C10(v5);
    v9 = 0LL;
    v4 = v7;
    v6 = sub_18059871C(v7, a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v4)(v4, dword_18061F300, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v9);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
