/*
 * XREFs of sub_1804DC338 @ 0x1804DC338
 * Callers:
 *     sub_1804DC44C @ 0x1804DC44C (sub_1804DC44C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804DC6D4 @ 0x1804DC6D4 (sub_1804DC6D4.c)
 *     sub_1804DDA30 @ 0x1804DDA30 (sub_1804DDA30.c)
 *     sub_1804E0CC0 @ 0x1804E0CC0 (sub_1804E0CC0.c)
 */

__int64 __fastcall sub_1804DC338(__int64 *a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  __int64 v7; // rbx
  void *v10; // rax
  int v11; // esi
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  _DWORD *v16; // rcx
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v10 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v18 = v10;
  if ( v10 )
  {
    v12 = sub_1804DC6D4(v10);
    v13 = *a4;
    v7 = v12;
    v14 = *a3;
    v15 = *a2;
    v18 = 0LL;
    v11 = sub_1804E0CC0(v12, v15, v14, v13, *a5);
    if ( v11 >= 0 )
    {
      *a1 = 0LL;
      if ( sub_180095C50(dword_180625728, &iid) )
      {
        *a1 = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v11 = 0;
      }
      else if ( sub_180095C50(v16, v16) )
      {
        *a1 = v7;
        v11 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      }
      else
      {
        v11 = -2147467262;
      }
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v18);
  if ( v7 )
    sub_1804DDA30(v7);
  return (unsigned int)v11;
}
