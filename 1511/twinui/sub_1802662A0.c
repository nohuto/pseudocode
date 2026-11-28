/*
 * XREFs of sub_1802662A0 @ 0x1802662A0
 * Callers:
 *     sub_180266378 @ 0x180266378 (sub_180266378.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180267710 @ 0x180267710 (sub_180267710.c)
 *     sub_18059CF18 @ 0x18059CF18 (sub_18059CF18.c)
 */

__int64 __fastcall sub_1802662A0(_QWORD *a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  __int64 v8; // rbx
  void *v9; // rax
  int v10; // esi
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  void *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v9 = operator new(0xA8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v16 = v9;
  if ( v9 )
  {
    v11 = sub_180267710(v9);
    v12 = *a4;
    v13 = *a3;
    v8 = v11;
    v14 = *a2;
    v16 = 0LL;
    v10 = sub_18059CF18(v11, v14, v13, v12);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))(v8 + 16))(v8 + 16, &stru_1805EFC60, a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v16);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v8 + 16) + 16LL))(v8 + 16);
  return (unsigned int)v10;
}
