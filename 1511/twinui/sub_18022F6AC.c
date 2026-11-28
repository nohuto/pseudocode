/*
 * XREFs of sub_18022F6AC @ 0x18022F6AC
 * Callers:
 *     sub_1800EB2A0 @ 0x1800EB2A0 (sub_1800EB2A0.c)
 *     sub_18022FC10 @ 0x18022FC10 (sub_18022FC10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DF3C4 @ 0x1801DF3C4 (sub_1801DF3C4.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_180231140 @ 0x180231140 (sub_180231140.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18022F6AC(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rdi
  void *v5; // rax
  int v6; // esi
  __int64 v7; // rax
  void *v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  void *v11; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  v5 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v5;
  v11 = v5;
  if ( v5 )
  {
    v7 = sub_1801DF3C4((__int64)v5);
    sub_1801E1330(&v10, v7);
    v9 = 0LL;
    v4 = v10;
    v6 = sub_180231140(v10, *a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v4)(v4, &unk_180620430, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v9);
  if ( v4 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v6;
}
