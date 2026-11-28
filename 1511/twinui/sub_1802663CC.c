/*
 * XREFs of sub_1802663CC @ 0x1802663CC
 * Callers:
 *     sub_180268E50 @ 0x180268E50 (sub_180268E50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802677C8 @ 0x1802677C8 (sub_1802677C8.c)
 *     sub_18059CE34 @ 0x18059CE34 (sub_18059CE34.c)
 */

__int64 __fastcall sub_1802663CC(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // rbx
  void *v7; // rax
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v7 = operator new(0xA0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v7;
  if ( v7 )
  {
    v9 = sub_1802677C8(v7);
    v10 = *a3;
    v11 = *a2;
    v6 = v9;
    v13 = 0LL;
    v8 = sub_18059CE34(v9, v11, v10);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))(v6 + 16))(v6 + 16, &stru_1805EFC60, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v13);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v6 + 16) + 16LL))(v6 + 16);
  return (unsigned int)v8;
}
