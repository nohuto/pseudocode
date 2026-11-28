/*
 * XREFs of sub_1802ACEB4 @ 0x1802ACEB4
 * Callers:
 *     sub_1802ABE90 @ 0x1802ABE90 (sub_1802ABE90.c)
 *     sub_1802AC330 @ 0x1802AC330 (sub_1802AC330.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802AD04C @ 0x1802AD04C (sub_1802AD04C.c)
 *     sub_1802AD368 @ 0x1802AD368 (sub_1802AD368.c)
 */

__int64 __fastcall sub_1802ACEB4(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // esi
  __int64 v5; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v3;
  if ( v3 )
  {
    v5 = sub_1802AD04C(v3);
    v7 = 0LL;
    v2 = v5;
    v4 = sub_1802AD368(v5);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v2)(v2, &unk_1806213F0, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
