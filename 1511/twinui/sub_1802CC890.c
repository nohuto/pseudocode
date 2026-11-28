/*
 * XREFs of sub_1802CC890 @ 0x1802CC890
 * Callers:
 *     sub_1802CDE1C @ 0x1802CDE1C (sub_1802CDE1C.c)
 * Callees:
 *     sub_18004A098 @ 0x18004A098 (sub_18004A098.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802CCA78 @ 0x1802CCA78 (sub_1802CCA78.c)
 */

__int64 __fastcall sub_1802CC890(_QWORD *a1, const ITEMIDLIST **a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // esi
  __int64 v7; // rax
  const ITEMIDLIST *v8; // rcx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v7 = sub_1802CCA78(v5);
    v8 = *a2;
    v4 = v7;
    v10 = 0LL;
    v6 = sub_18004A098(v8, (LPITEMIDLIST *)(v7 + 24));
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v4)(v4, dword_180621780, a1);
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
