/*
 * XREFs of sub_1802AE9FC @ 0x1802AE9FC
 * Callers:
 *     sub_1802AEAA4 @ 0x1802AEAA4 (sub_1802AEAA4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_180209C04 @ 0x180209C04 (sub_180209C04.c)
 */

__int64 __fastcall sub_1802AE9FC(_QWORD *a1, int *a2)
{
  unsigned int v2; // esi
  void *v5; // rax
  __int64 v6; // rax
  int v7; // eax
  _DWORD *v8; // rbx
  _DWORD *v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = operator new(0xA8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v5;
  if ( v5 )
  {
    v6 = sub_180209C04((__int64)v5);
    sub_1801E1330(&v10, v6);
    v7 = *a2;
    v8 = v10;
    v11 = 0LL;
    v10[31] = v7;
    v8[30] = 0;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 8LL))(v8);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  sub_180008184((__int64 *)&v10);
  return v2;
}
