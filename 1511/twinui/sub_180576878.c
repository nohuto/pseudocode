/*
 * XREFs of sub_180576878 @ 0x180576878
 * Callers:
 *     sub_180576C0C @ 0x180576C0C (sub_180576C0C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_1805909F4 @ 0x1805909F4 (sub_1805909F4.c)
 *     sub_180590DD8 @ 0x180590DD8 (sub_180590DD8.c)
 */

__int64 __fastcall sub_180576878(__int64 *a1, int *a2, int a3, __int64 *a4)
{
  void *v8; // rax
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rbx
  int v13; // edx
  void *v15; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16 = 0LL;
  v8 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v15 = v8;
  if ( v8 )
  {
    v10 = sub_1805909F4(v8);
    sub_1801E1330(&v16, v10);
    v11 = *a4;
    v12 = v16;
    v13 = *a2;
    v15 = 0LL;
    v9 = sub_180590DD8(v16, v13, a3, v11, 0LL);
    if ( v9 >= 0 )
    {
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v15);
  sub_180008184(&v16);
  return (unsigned int)v9;
}
