/*
 * XREFs of sub_1804C87E8 @ 0x1804C87E8
 * Callers:
 *     sub_1804CD0A0 @ 0x1804CD0A0 (sub_1804CD0A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 *     sub_1804C9394 @ 0x1804C9394 (sub_1804C9394.c)
 */

__int64 __fastcall sub_1804C87E8(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // esi
  __int64 v7; // rax
  void *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v5;
  if ( v5 )
  {
    v7 = sub_1804C9394(v5);
    v9 = 0LL;
    v4 = v7;
    v10 = *a2;
    v6 = sub_18026138C(v7 + 96, &v10);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v4)(v4, &xmmword_1806253E0, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v9);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
