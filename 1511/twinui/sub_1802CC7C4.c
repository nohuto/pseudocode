/*
 * XREFs of sub_1802CC7C4 @ 0x1802CC7C4
 * Callers:
 *     sub_1802CCDE0 @ 0x1802CCDE0 (sub_1802CCDE0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802CC958 @ 0x1802CC958 (sub_1802CC958.c)
 *     sub_1802CD9D8 @ 0x1802CD9D8 (sub_1802CD9D8.c)
 */

__int64 __fastcall sub_1802CC7C4(_QWORD *a1, __int64 *a2, unsigned int *a3)
{
  __int64 v5; // rbx
  void *v7; // rax
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v7;
  if ( v7 )
  {
    v9 = sub_1802CC958(v7);
    v10 = *a3;
    v11 = *a2;
    v5 = v9;
    v13 = 0LL;
    v8 = sub_1802CD9D8(v9, v11, v10);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v5)(v5, &unk_180621770, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v13);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v8;
}
