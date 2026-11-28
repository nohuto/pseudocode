/*
 * XREFs of sub_180468598 @ 0x180468598
 * Callers:
 *     sub_18046B400 @ 0x18046B400 (sub_18046B400.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802D5D84 @ 0x1802D5D84 (sub_1802D5D84.c)
 */

__int64 __fastcall sub_180468598(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  void *v5; // rax
  _QWORD *v6; // rdi
  unsigned int v7; // esi
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v5;
  v6 = v5;
  if ( v5 )
  {
    sub_1802D5D84((__int64)v5);
    v9 = 0LL;
    *v6 = off_1806917A8;
    v4 = v6;
    v6[2] = *a2;
    v7 = (*(__int64 (__fastcall **)(_QWORD *, _DWORD *, _QWORD *))*v6)(v6, &dword_1805EE428, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v9);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v7;
}
