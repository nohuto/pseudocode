/*
 * XREFs of sub_18022F5EC @ 0x18022F5EC
 * Callers:
 *     sub_18022F7C8 @ 0x18022F7C8 (sub_18022F7C8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DF348 @ 0x1801DF348 (sub_1801DF348.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_18022F5EC(__int64 *a1, __int64 *a2, int *a3)
{
  __int64 v5; // rbx
  void *v7; // rax
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rax
  unsigned int v11; // esi
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v7;
  if ( v7 )
  {
    v8 = sub_1801DF348((__int64)v7);
    v9 = *a3;
    v5 = v8;
    v10 = *a2;
    v13 = 0LL;
    *(_DWORD *)(v5 + 24) = v9;
    *(_QWORD *)(v5 + 16) = v10;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    *a1 = v5;
    v11 = 0;
  }
  else
  {
    v11 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v13);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v11;
}
