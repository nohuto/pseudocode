/*
 * XREFs of sub_18025E860 @ 0x18025E860
 * Callers:
 *     sub_18025F350 @ 0x18025F350 (sub_18025F350.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18025EC08 @ 0x18025EC08 (sub_18025EC08.c)
 *     sub_18059DA7C @ 0x18059DA7C (sub_18059DA7C.c)
 */

__int64 __fastcall sub_18025E860(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rdx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v7 = sub_18025EC08(v5);
    v8 = *a2;
    v10 = 0LL;
    v4 = v7;
    v6 = sub_18059DA7C(v7, v8);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v4)(v4, &xmmword_180620D90, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
