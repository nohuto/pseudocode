/*
 * XREFs of sub_1805CACE8 @ 0x1805CACE8
 * Callers:
 *     sub_1805CB108 @ 0x1805CB108 (sub_1805CB108.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1805CADB8 @ 0x1805CADB8 (sub_1805CADB8.c)
 */

__int64 __fastcall sub_1805CACE8(__int64 *a1, __int64 *a2, int *a3, __int64 *a4)
{
  void *v8; // rax
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16[0] = 0LL;
  v8 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v17 = v8;
  if ( v8 )
  {
    v10 = sub_1805CADB8(v8);
    v11 = *a2;
    v12 = v10;
    v13 = *a3;
    v14 = *a4;
    v17 = 0LL;
    *(_QWORD *)(v10 + 64) = v11;
    *(_DWORD *)(v10 + 72) = v13;
    v16[0] = v10;
    v9 = sub_1800C58B0(v10 + 40, v14, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      v9 = 0;
      *a1 = v12;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v17);
  sub_180008184(v16);
  return (unsigned int)v9;
}
