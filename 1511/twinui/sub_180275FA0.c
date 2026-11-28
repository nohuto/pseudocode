/*
 * XREFs of sub_180275FA0 @ 0x180275FA0
 * Callers:
 *     sub_1802774E8 @ 0x1802774E8 (sub_1802774E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802769EC @ 0x1802769EC (sub_1802769EC.c)
 *     sub_180278768 @ 0x180278768 (sub_180278768.c)
 */

__int64 __fastcall sub_180275FA0(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3,
        int a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8)
{
  void *v12; // rax
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  void *v19; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v18 = 0LL;
  v12 = operator new(0x2A0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v19 = v12;
  if ( v12 )
  {
    v14 = sub_1802769EC(v12);
    v15 = *a3;
    v16 = v14;
    v19 = 0LL;
    v18 = v14;
    v13 = sub_180278768(v14, *a2, v15, a4, *a5, *a6, *a7, *a8);
    if ( v13 >= 0 )
    {
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
      *a1 = v16;
      v13 = 0;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v19);
  sub_180008184(&v18);
  return (unsigned int)v13;
}
