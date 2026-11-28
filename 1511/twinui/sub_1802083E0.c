/*
 * XREFs of sub_1802083E0 @ 0x1802083E0
 * Callers:
 *     sub_180208490 @ 0x180208490 (sub_180208490.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_180209C04 @ 0x180209C04 (sub_180209C04.c)
 */

__int64 __fastcall sub_1802083E0(_QWORD *a1, int *a2, int *a3)
{
  unsigned int v3; // esi
  void *v7; // rax
  __int64 v8; // rax
  int v9; // ecx
  int v10; // eax
  _DWORD *v11; // rbx
  _DWORD *v13; // [rsp+40h] [rbp+8h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v13 = 0LL;
  v7 = operator new(0xA8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v7;
  if ( v7 )
  {
    v8 = sub_180209C04(v7);
    sub_1801E1330(&v13, v8);
    v9 = *a3;
    v10 = *a2;
    v11 = v13;
    v14 = 0LL;
    v13[30] = v9;
    v11[31] = v10;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 8LL))(v11);
    *a1 = v11;
  }
  else
  {
    v3 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  sub_180008184((__int64 *)&v13);
  return v3;
}
