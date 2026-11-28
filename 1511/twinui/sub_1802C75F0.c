/*
 * XREFs of sub_1802C75F0 @ 0x1802C75F0
 * Callers:
 *     sub_1802C7CB0 @ 0x1802C7CB0 (sub_1802C7CB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802C78EC @ 0x1802C78EC (sub_1802C78EC.c)
 */

__int64 __fastcall sub_1802C75F0(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned int v8; // esi
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v6 = sub_1802C78EC(v5);
    v10 = 0LL;
    v4 = v6;
    v7 = *a2;
    if ( *(_QWORD *)(v6 + 40) != v7 )
    {
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v11 = *(_QWORD *)(v4 + 40);
      *(_QWORD *)(v4 + 40) = v7;
      sub_180008184(&v11);
    }
    v8 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))(v4 + 16))(v4 + 16, dword_1806216F8, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v4 + 16) + 16LL))(v4 + 16);
  return v8;
}
