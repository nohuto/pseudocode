/*
 * XREFs of sub_180261040 @ 0x180261040
 * Callers:
 *     sub_1802656A0 @ 0x1802656A0 (sub_1802656A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180261AE0 @ 0x180261AE0 (sub_180261AE0.c)
 *     sub_180262154 @ 0x180262154 (sub_180262154.c)
 */

__int64 __fastcall sub_180261040(_QWORD *a1)
{
  _QWORD *v2; // rdi
  void *v3; // rax
  _QWORD *v4; // rbx
  unsigned int v5; // esi
  void *v7; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v3;
  v4 = v3;
  if ( v3 )
  {
    sub_180261AE0(v3);
    v7 = 0LL;
    *v4 = &off_1806659C0;
    v4[1] = off_180665950;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v2 = v4;
    sub_180262154(v4 + 5);
    sub_180262154(v4 + 6);
    v5 = (*(__int64 (__fastcall **)(_QWORD *, _DWORD *, _QWORD *))*v4)(v4, dword_180620E48, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  return v5;
}
