/*
 * XREFs of sub_1803667F0 @ 0x1803667F0
 * Callers:
 *     sub_180383A9C @ 0x180383A9C (sub_180383A9C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DF1D8 @ 0x1801DF1D8 (sub_1801DF1D8.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 */

__int64 __fastcall sub_1803667F0(_QWORD *a1)
{
  __int64 v1; // rdi
  void *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // esi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0x30uLL);
    v4 = sub_1801DF1D8((__int64)v3);
    sub_1801E1330(&v7, v4);
    v8 = 0LL;
    v1 = v7;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  if ( v1 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v1)(v1, &unk_1805F9EF0, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
