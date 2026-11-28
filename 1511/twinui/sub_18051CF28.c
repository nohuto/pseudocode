/*
 * XREFs of sub_18051CF28 @ 0x18051CF28
 * Callers:
 *     sub_18051D5D0 @ 0x18051D5D0 (sub_18051D5D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18051D11C @ 0x18051D11C (sub_18051D11C.c)
 *     sub_18051DF30 @ 0x18051DF30 (sub_18051DF30.c)
 */

__int64 __fastcall sub_18051CF28(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  __int64 v4; // rax
  __int64 v5; // r14
  _DWORD *v6; // rcx
  unsigned int v7; // esi
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x110uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v3;
  if ( v3 )
  {
    v4 = sub_18051D11C(v3);
    v9 = 0LL;
    *a1 = 0LL;
    v2 = v4;
    v5 = v4 + 8;
    if ( sub_180095C50(&iid, &iid) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v7 = 0;
    }
    else if ( sub_180095C50(v6, dword_1806D4C80) )
    {
      *a1 = v5;
      v7 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    else
    {
      v7 = -2147467262;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v9);
  if ( v2 )
    sub_18051DF30(v2 + 8);
  return v7;
}
