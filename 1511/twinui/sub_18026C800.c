/*
 * XREFs of sub_18026C800 @ 0x18026C800
 * Callers:
 *     sub_1802730C0 @ 0x1802730C0 (sub_1802730C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180262154 @ 0x180262154 (sub_180262154.c)
 *     sub_18026D7F0 @ 0x18026D7F0 (sub_18026D7F0.c)
 */

__int64 __fastcall sub_18026C800(_QWORD *a1, __int64 *a2, _QWORD *a3)
{
  __int64 *v5; // rdi
  void *v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rbx
  unsigned int v10; // esi
  void *v12; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v7;
  v8 = (__int64 *)v7;
  if ( v7 )
  {
    sub_18026D7F0(v7);
    v12 = 0LL;
    *v8 = (__int64)&off_1806687D8;
    v8[1] = (__int64)off_1806683D0;
    v8[5] = 0LL;
    v8[6] = 0LL;
    v5 = v8;
    if ( *a3 )
      v9 = *a3 + 32LL;
    else
      v9 = 0LL;
    sub_180262154(v5 + 5, *a2);
    sub_180262154(v5 + 6, v9);
    v10 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD *))*v5)(v5, dword_180620EE8, a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v12);
  if ( v5 )
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  return v10;
}
