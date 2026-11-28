/*
 * XREFs of sub_1802D3F98 @ 0x1802D3F98
 * Callers:
 *     sub_1802D49FC @ 0x1802D49FC (sub_1802D49FC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_1802D4140 @ 0x1802D4140 (sub_1802D4140.c)
 *     sub_1802D4328 @ 0x1802D4328 (sub_1802D4328.c)
 */

__int64 __fastcall sub_1802D3F98(_QWORD *a1, unsigned int *a2, unsigned int *a3)
{
  __int64 v3; // rbx
  void *v7; // rax
  int v8; // esi
  __int64 v9; // rax
  void *v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v3 = 0LL;
  v12 = 0LL;
  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v7;
  if ( v7 )
  {
    v9 = sub_1802D4328(v7);
    sub_1801E1330(&v12, v9);
    v11 = 0LL;
    v3 = v12;
    v8 = sub_1802D4140(v12, *a2, *a3);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v3)(v3, dword_18061FB78, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v8;
}
