/*
 * XREFs of sub_1804CF608 @ 0x1804CF608
 * Callers:
 *     sub_1804D12B0 @ 0x1804D12B0 (sub_1804D12B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804CF8E4 @ 0x1804CF8E4 (sub_1804CF8E4.c)
 *     sub_1804D2598 @ 0x1804D2598 (sub_1804D2598.c)
 */

__int64 __fastcall sub_1804CF608(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rdx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0xA8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v7 = sub_1804CF8E4(v5);
    v8 = *a2;
    v4 = v7;
    v10 = 0LL;
    if ( v8 )
      v8 += 16LL;
    v6 = sub_1804D2598(v7, v8);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v4)(v4, &unk_180625480, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
