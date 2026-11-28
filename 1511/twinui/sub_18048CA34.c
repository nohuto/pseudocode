/*
 * XREFs of sub_18048CA34 @ 0x18048CA34
 * Callers:
 *     sub_18048CADC @ 0x18048CADC (sub_18048CADC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18048D000 @ 0x18048D000 (sub_18048D000.c)
 */

__int64 __fastcall sub_18048CA34(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, _DWORD *, _QWORD *); // rbx
  void *v3; // rax
  __int64 (__fastcall ***v4)(_QWORD, _DWORD *, _QWORD *); // rax
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v3;
  if ( v3 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, _DWORD *, _QWORD *))sub_18048D000(v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**v4)(v4, dword_180624E20, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  if ( v2 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, _QWORD *)))(*v2)[2])(v2);
  return v5;
}
