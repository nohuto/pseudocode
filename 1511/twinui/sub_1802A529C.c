/*
 * XREFs of sub_1802A529C @ 0x1802A529C
 * Callers:
 *     sub_1802A789C @ 0x1802A789C (sub_1802A789C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802A55D8 @ 0x1802A55D8 (sub_1802A55D8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802A529C(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  void *v6; // rax
  int v7; // ebx
  __int64 v8; // rdi
  void *v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v6 = operator new(0x1A0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v6;
  if ( v6 )
  {
    v8 = sub_1802A55D8(v6, 56LL, 57LL);
    v11 = v8;
    v10 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, *a2, *a3);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v8)(v8, &stru_1805EED80, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  sub_180008184(&v11);
  return (unsigned int)v7;
}
