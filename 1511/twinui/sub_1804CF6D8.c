/*
 * XREFs of sub_1804CF6D8 @ 0x1804CF6D8
 * Callers:
 *     sub_1804D1020 @ 0x1804D1020 (sub_1804D1020.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804CF970 @ 0x1804CF970 (sub_1804CF970.c)
 *     sub_1804D2EF4 @ 0x1804D2EF4 (sub_1804D2EF4.c)
 */

__int64 __fastcall sub_1804CF6D8(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  __int64 v6; // rbx
  void *v7; // rax
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // r8
  void *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v7 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v7;
  if ( v7 )
  {
    v9 = sub_1804CF970(v7);
    v10 = *a3;
    v6 = v9;
    v12 = 0LL;
    if ( v10 )
      v10 += 24LL;
    v8 = sub_1804D2EF4(v9, *a2, v10);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v6)(v6, dword_180625470, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v12);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v8;
}
