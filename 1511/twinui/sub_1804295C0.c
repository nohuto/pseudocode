/*
 * XREFs of sub_1804295C0 @ 0x1804295C0
 * Callers:
 *     sub_18042A18C @ 0x18042A18C (sub_18042A18C.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_180429C4C @ 0x180429C4C (sub_180429C4C.c)
 */

__int64 __fastcall sub_1804295C0(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rbx
  void *v5; // rax
  __int64 v6; // rax
  unsigned int v7; // esi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v9 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v6 = sub_180429C4C(v5);
    sub_1801E1330(&v9, v6);
    v10 = 0LL;
    v2 = v9;
    sub_1800CE5C0((__int64 *)(v9 + 32), *a2);
    v7 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v2)(v2, &unk_1806230F8, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return v7;
}
