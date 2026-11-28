/*
 * XREFs of sub_1802A9918 @ 0x1802A9918
 * Callers:
 *     sub_1802A9A30 @ 0x1802A9A30 (sub_1802A9A30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_1802AA280 @ 0x1802AA280 (sub_1802AA280.c)
 *     sub_1802AD550 @ 0x1802AD550 (sub_1802AD550.c)
 */

__int64 __fastcall sub_1802A9918(_QWORD *a1, _DWORD *a2, _QWORD *a3, _QWORD *a4, __int64 *a5, __int64 *a6, __int64 *a7)
{
  __int64 v9; // rbx
  void *v12; // rax
  int v13; // esi
  __int64 v14; // rax
  void *v16; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = 0LL;
  v17 = 0LL;
  v12 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v16 = v12;
  if ( v12 )
  {
    v14 = sub_1802AA280(v12);
    sub_1801E1330(&v17, v14);
    v16 = 0LL;
    v9 = v17;
    v13 = sub_1802AD550(v17, *a2, *a3, *a4, *a5, *a6, *a7);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v9)(v9, dword_1806213D0, a1);
  }
  else
  {
    v13 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v16);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v13;
}
