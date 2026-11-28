/*
 * XREFs of sub_1804FE144 @ 0x1804FE144
 * Callers:
 *     sub_1804FFB04 @ 0x1804FFB04 (sub_1804FFB04.c)
 * Callees:
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804FE848 @ 0x1804FE848 (sub_1804FE848.c)
 */

__int64 __fastcall sub_1804FE144(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  __int64 v5; // rbx
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 (__fastcall **v11)(__int64, const IID *, _QWORD *); // rax
  unsigned int v12; // esi
  void *v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v7;
  if ( v7 )
  {
    v8 = sub_1804FE848(v7);
    v9 = *a3;
    v5 = v8;
    v14 = 0LL;
    v10 = *a2;
    sub_1800B2868((__int64 *)(v8 + 48), v9);
    v11 = *(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))(v5 + 16);
    *(_QWORD *)(v5 + 56) = v10;
    v12 = (*v11)(v5 + 16, &stru_180625C38, a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 16) + 16LL))(v5 + 16);
  return v12;
}
