/*
 * XREFs of sub_1802AD6B4 @ 0x1802AD6B4
 * Callers:
 *     sub_1802AD368 @ 0x1802AD368 (sub_1802AD368.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802AD804 @ 0x1802AD804 (sub_1802AD804.c)
 */

__int64 __fastcall sub_1802AD6B4(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // rsi
  unsigned int v9; // esi
  void *v11; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v5;
  if ( v5 )
  {
    v6 = sub_1802AD804(v5);
    v11 = 0LL;
    v4 = (_QWORD *)v6;
    v7 = *a2;
    v8 = *(_QWORD *)(v6 + 40);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v4[5] = v7;
    v4[6] = 0LL;
    v4[7] = 0LL;
    v4[9] = 0LL;
    v4[10] = 0LL;
    v9 = (*(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*v4)(v4, &unk_180621400, a1);
  }
  else
  {
    v9 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v9;
}
