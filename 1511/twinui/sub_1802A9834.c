/*
 * XREFs of sub_1802A9834 @ 0x1802A9834
 * Callers:
 *     sub_1802A98F4 @ 0x1802A98F4 (sub_1802A98F4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802AA1DC @ 0x1802AA1DC (sub_1802AA1DC.c)
 *     sub_1802AC624 @ 0x1802AC624 (sub_1802AC624.c)
 */

__int64 __fastcall sub_1802A9834(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // esi
  __int64 v5; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v3;
  if ( v3 )
  {
    v5 = sub_1802AA1DC(v3);
    v7 = 0LL;
    v2 = v5;
    v4 = sub_1802AC624(v5);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v2)(v2, &stru_1805EEB80, a1);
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
