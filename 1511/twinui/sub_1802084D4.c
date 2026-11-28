/*
 * XREFs of sub_1802084D4 @ 0x1802084D4
 * Callers:
 *     sub_1802085F8 @ 0x1802085F8 (sub_1802085F8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_180209E2C @ 0x180209E2C (sub_180209E2C.c)
 *     sub_1802105AC @ 0x1802105AC (sub_1802105AC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802084D4(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rdi
  void *v7; // rax
  int v8; // esi
  __int64 v9; // rax
  void *v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v7 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v7;
  if ( v7 )
  {
    v9 = sub_180209E2C(v7);
    sub_1801E1330(&v12, v9);
    v11 = 0LL;
    v6 = v12;
    v8 = sub_1802105AC(v12, *a2, *a3);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v6)(v6, &stru_1805EF450, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  if ( v6 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v8;
}
