/*
 * XREFs of sub_1803FF0E8 @ 0x1803FF0E8
 * Callers:
 *     sub_1803FF448 @ 0x1803FF448 (sub_1803FF448.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_1803FF1D8 @ 0x1803FF1D8 (sub_1803FF1D8.c)
 *     sub_1803FF5F8 @ 0x1803FF5F8 (sub_1803FF5F8.c)
 */

__int64 __fastcall sub_1803FF0E8(__int64 *a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 a5, __int64 *a6)
{
  void *v10; // rax
  int v11; // edi
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // xmm0_8
  __int64 v17; // rdx
  void *v19; // [rsp+30h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v20 = 0LL;
  v10 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v19 = v10;
  if ( v10 )
  {
    v12 = sub_1803FF1D8(v10);
    sub_1801E1330(&v20, v12);
    v13 = *a4;
    v14 = v20;
    v15 = *a3;
    v16 = *a6;
    v17 = *a2;
    v19 = 0LL;
    v11 = sub_1803FF5F8(v20, v17, v15, v13, a5, v16);
    if ( v11 >= 0 )
    {
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      *a1 = v14;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v19);
  sub_180008184(&v20);
  return (unsigned int)v11;
}
