/*
 * XREFs of sub_180422F64 @ 0x180422F64
 * Callers:
 *     sub_180423AC0 @ 0x180423AC0 (sub_180423AC0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180423644 @ 0x180423644 (sub_180423644.c)
 *     sub_180423BD0 @ 0x180423BD0 (sub_180423BD0.c)
 *     sub_180423E3C @ 0x180423E3C (sub_180423E3C.c)
 *     sub_180424A30 @ 0x180424A30 (sub_180424A30.c)
 */

__int64 __fastcall sub_180422F64(_QWORD *a1)
{
  __int64 v1; // rbx
  void *v3; // rax
  __int64 v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rdx
  int v7; // ebp
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  void *v10; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v9 = 0LL;
  v3 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v3;
  if ( v3 )
  {
    v4 = sub_180423644(v3);
    sub_180423BD0(&v9, v4);
    v10 = 0LL;
    *a1 = 0LL;
    if ( sub_180095C50(&stru_1805EED80, &iid) || sub_180095C50(v5, v5) )
    {
      v1 = v9;
      *a1 = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
      v7 = 0;
    }
    else
    {
      v1 = v9;
      v7 = sub_180423E3C(v9, v6, a1);
      if ( v7 >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v1 )
    sub_180424A30(v1);
  return (unsigned int)v7;
}
