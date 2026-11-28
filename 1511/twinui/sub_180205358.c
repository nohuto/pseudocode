/*
 * XREFs of sub_180205358 @ 0x180205358
 * Callers:
 *     sub_180204650 @ 0x180204650 (sub_180204650.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B4F1C @ 0x1800B4F1C (sub_1800B4F1C.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_180205358(__int64 *a1, __int64 *a2, _DWORD *a3)
{
  void *v6; // rax
  __int64 v7; // rbx
  int v8; // edi
  __int64 v9; // r8
  void *v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v6 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v6;
  v7 = (__int64)v6;
  if ( v6 )
  {
    sub_1800B4F1C((__int64)v6);
    v11 = 0LL;
    *(_QWORD *)v7 = off_180660668;
    v12 = v7;
    *(_QWORD *)(v7 + 24) = off_1806606C0;
    *(_QWORD *)(v7 + 32) = off_180660648;
    *(_QWORD *)(v7 + 64) = 0LL;
    v9 = *a2;
    *(_DWORD *)(v7 + 40) = *a3;
    v8 = sub_1800B7950((__int64 *)(v7 + 64), (__int64)&unk_18061EFE0, v9, 2);
    if ( v8 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v8 = 0;
      *a1 = v7;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  sub_180008184(&v12);
  return (unsigned int)v8;
}
