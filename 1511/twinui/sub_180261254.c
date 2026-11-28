/*
 * XREFs of sub_180261254 @ 0x180261254
 * Callers:
 *     sub_18025F350 @ 0x18025F350 (sub_18025F350.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180261ECC @ 0x180261ECC (sub_180261ECC.c)
 *     sub_1802649B0 @ 0x1802649B0 (sub_1802649B0.c)
 */

__int64 __fastcall sub_180261254(_QWORD *a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  int v10; // esi
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  void *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v16 = v9;
  if ( v9 )
  {
    v11 = sub_180261ECC(v9);
    v12 = *a4;
    v13 = *a3;
    v6 = v11;
    v14 = *a2;
    v16 = 0LL;
    v10 = sub_1802649B0(v11, v14, v13, v12);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v6)(v6, &xmmword_180620DB0, a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v16);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v10;
}
