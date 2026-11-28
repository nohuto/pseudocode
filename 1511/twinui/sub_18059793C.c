/*
 * XREFs of sub_18059793C @ 0x18059793C
 * Callers:
 *     sub_180598040 @ 0x180598040 (sub_180598040.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180597CA8 @ 0x180597CA8 (sub_180597CA8.c)
 */

__int64 __fastcall sub_18059793C(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rdi
  unsigned int v9; // esi
  void *v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v5;
  if ( v5 )
  {
    v6 = sub_180597CA8(v5);
    v11 = 0LL;
    v4 = (_QWORD *)v6;
    v7 = *a2;
    if ( *(_QWORD *)(v6 + 40) != v7 )
    {
      v12 = v7;
      sub_180007414(&v12);
      v8 = v4[5];
      v4[5] = v7;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD *, _DWORD *, _QWORD *))*v4)(v4, dword_18061F600, a1);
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
