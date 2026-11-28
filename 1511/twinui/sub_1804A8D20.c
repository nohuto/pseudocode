/*
 * XREFs of sub_1804A8D20 @ 0x1804A8D20
 * Callers:
 *     sub_1804A8FB0 @ 0x1804A8FB0 (sub_1804A8FB0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804A78A8 @ 0x1804A78A8 (sub_1804A78A8.c)
 */

__int64 __fastcall sub_1804A8D20(_QWORD *a1)
{
  __int64 v2; // rdi
  void *v3; // rax
  __int64 v4; // rbx
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v3;
  v4 = (__int64)v3;
  if ( v3 )
  {
    sub_1804A78A8((__int64)v3);
    v7 = 0LL;
    *(_WORD *)(v4 + 16) = 0;
    *(_QWORD *)v4 = off_180696390;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_DWORD *)(v4 + 32) = 0;
    *(_QWORD *)(v4 + 40) = 0LL;
    *(_QWORD *)(v4 + 48) = 0LL;
    *(_DWORD *)(v4 + 56) = 0;
    v2 = v4;
    v5 = sub_1804A8A20(v4, &iid, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
