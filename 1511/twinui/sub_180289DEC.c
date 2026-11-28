/*
 * XREFs of sub_180289DEC @ 0x180289DEC
 * Callers:
 *     sub_18028AEE8 @ 0x18028AEE8 (sub_18028AEE8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18028A9C8 @ 0x18028A9C8 (sub_18028A9C8.c)
 *     sub_1802F56B0 @ 0x1802F56B0 (sub_1802F56B0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180289DEC(__int64 *a1)
{
  __int64 v2; // rdi
  void *v3; // rax
  _DWORD *v4; // rcx
  unsigned int v5; // esi
  void *v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h]
  void *v9; // [rsp+60h] [rbp+18h]
  void *v10; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x90uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v3;
  v9 = v3;
  if ( v3 )
  {
    v10 = v3;
    v2 = sub_18028A9C8(v3);
    v8 = v2;
    v7 = 0LL;
    *a1 = 0LL;
    if ( sub_180095C50(dword_1806210D0, &iid) )
    {
      *a1 = v2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      v5 = 0;
    }
    else if ( sub_180095C50(v4, v4) )
    {
      *a1 = v2;
      v5 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    }
    else
    {
      v5 = -2147467262;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  if ( v2 )
  {
    v8 = 0LL;
    sub_1802F56B0(v2);
  }
  return v5;
}
