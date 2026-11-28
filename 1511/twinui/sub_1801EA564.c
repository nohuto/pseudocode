/*
 * XREFs of sub_1801EA564 @ 0x1801EA564
 * Callers:
 *     sub_1801E8B30 @ 0x1801E8B30 (sub_1801E8B30.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801EA924 @ 0x1801EA924 (sub_1801EA924.c)
 *     sub_1801EABCC @ 0x1801EABCC (sub_1801EABCC.c)
 *     sub_1801EB6B0 @ 0x1801EB6B0 (sub_1801EB6B0.c)
 */

__int64 __fastcall sub_1801EA564(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rsi
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  int v8; // ebp
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v3;
  if ( v3 )
  {
    v4 = sub_1801EA924(v3);
    v10 = 0LL;
    *a1 = 0LL;
    v2 = v4;
    v5 = v4 + 16;
    if ( sub_180095C50(&xmmword_18061F360, &iid) || sub_180095C50(v6, &stru_1805EED80) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v8 = 0;
    }
    else
    {
      v8 = sub_1801EABCC(v5, v7, a1);
      if ( v8 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v2 )
    sub_1801EB6B0(v2 + 16);
  return (unsigned int)v8;
}
