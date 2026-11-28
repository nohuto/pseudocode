/*
 * XREFs of sub_18059B510 @ 0x18059B510
 * Callers:
 *     sub_18059B5FC @ 0x18059B5FC (sub_18059B5FC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804BD630 @ 0x1804BD630 (sub_1804BD630.c)
 *     sub_18059B7D4 @ 0x18059B7D4 (sub_18059B7D4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18059B510(__int64 *a1)
{
  void *v2; // rax
  signed __int32 v3; // ebx
  __int64 v4; // rdi
  void *v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  void *v8; // [rsp+60h] [rbp+18h]
  void *v9; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v2;
  v8 = v2;
  if ( v2 )
  {
    v9 = v2;
    v4 = sub_18059B7D4(v2);
    v7 = v4;
    v6 = 0LL;
    v3 = sub_1804BD630(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      *a1 = v4;
      v3 = 0;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v6);
  sub_180008184(&v7);
  return (unsigned int)v3;
}
