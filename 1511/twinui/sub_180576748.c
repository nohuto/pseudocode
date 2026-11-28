/*
 * XREFs of sub_180576748 @ 0x180576748
 * Callers:
 *     sub_180576824 @ 0x180576824 (sub_180576824.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180576954 @ 0x180576954 (sub_180576954.c)
 */

__int64 __fastcall sub_180576748(__int64 *a1, _DWORD *a2, int *a3, __int64 *a4)
{
  unsigned int v4; // ebp
  void *v9; // rax
  __int64 v10; // rax
  int v11; // r8d
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v16[0] = 0LL;
  v9 = operator new(0xA8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v17 = v9;
  if ( v9 )
  {
    v10 = sub_180576954(v9);
    v11 = *a3;
    v12 = v10;
    v13 = *a4;
    *(_DWORD *)(v10 + 124) = *a2;
    v14 = *(_QWORD *)v10;
    v16[0] = v10;
    v17 = 0LL;
    *(_DWORD *)(v10 + 120) = v11;
    (*(void (__fastcall **)(__int64, __int64))(v14 + 24))(v10, v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    *a1 = v12;
  }
  else
  {
    v4 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v17);
  sub_180008184(v16);
  return v4;
}
