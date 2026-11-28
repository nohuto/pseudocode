/*
 * XREFs of sub_1802081AC @ 0x1802081AC
 * Callers:
 *     sub_18020B7D0 @ 0x18020B7D0 (sub_18020B7D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180207640 @ 0x180207640 (sub_180207640.c)
 *     sub_180207C7C @ 0x180207C7C (sub_180207C7C.c)
 *     sub_180209A98 @ 0x180209A98 (sub_180209A98.c)
 *     sub_18020E838 @ 0x18020E838 (sub_18020E838.c)
 *     sub_18020F9D0 @ 0x18020F9D0 (sub_18020F9D0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802081AC(_QWORD *a1)
{
  __int64 v2; // rsi
  void *v3; // rax
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v8; // [rsp+78h] [rbp+40h] BYREF
  void *v9; // [rsp+80h] [rbp+48h] BYREF
  __int64 v10; // [rsp+88h] [rbp+50h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  v3 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v3;
  if ( v3 )
  {
    v8 = (__int64)v3;
    v2 = sub_180209A98(v3);
    v10 = v2;
    v9 = 0LL;
    sub_18020E838(v2 + 72);
    *(_QWORD *)(v2 + 72) = 0LL;
    v4 = 0;
    sub_180207C7C(&v8);
    v5 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      *(_QWORD *)(v2 + 72) = v5;
    }
    else
    {
      v4 = -2147024882;
    }
    v6 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v4 >= 0 )
      v4 = sub_180207640(&v10, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v9);
  if ( v2 )
  {
    v10 = 0LL;
    sub_18020F9D0(v2);
  }
  return (unsigned int)v4;
}
