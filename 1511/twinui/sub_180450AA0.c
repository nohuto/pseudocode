/*
 * XREFs of sub_180450AA0 @ 0x180450AA0
 * Callers:
 *     sub_18045A758 @ 0x18045A758 (sub_18045A758.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180451780 @ 0x180451780 (sub_180451780.c)
 *     sub_18046EEF0 @ 0x18046EEF0 (sub_18046EEF0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180450AA0(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rdi
  void *v7; // rax
  int v8; // esi
  void *v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v7 = operator new(0x170uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v7;
  if ( v7 )
  {
    v6 = sub_180451780(v7);
    v11 = v6;
    v10 = 0LL;
    v8 = sub_18046EEF0(v6, *a2, *(_QWORD *)(a3 + 8));
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v6)(v6, dword_180623298, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v6 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v8;
}
