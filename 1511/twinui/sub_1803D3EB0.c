/*
 * XREFs of sub_1803D3EB0 @ 0x1803D3EB0
 * Callers:
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1803D54C4 @ 0x1803D54C4 (sub_1803D54C4.c)
 *     sub_1803D6E1C @ 0x1803D6E1C (sub_1803D6E1C.c)
 *     sub_1803D8C00 @ 0x1803D8C00 (sub_1803D8C00.c)
 */

__int64 __fastcall sub_1803D3EB0(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rdx
  int v9; // ebp
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v5;
  if ( v5 )
  {
    v6 = sub_1803D54C4(v5);
    v11 = 0LL;
    v4 = v6;
    *(_QWORD *)(v6 + 112) = *a2;
    *a1 = 0LL;
    if ( sub_180095C50(&stru_1805EED80, &iid) || sub_180095C50(v7, v7) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      v9 = 0;
    }
    else
    {
      v9 = sub_1803D6E1C(v4, v8, a1);
      if ( v9 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  if ( v4 )
    sub_1803D8C00(v4);
  return (unsigned int)v9;
}
