/*
 * XREFs of sub_180408D00 @ 0x180408D00
 * Callers:
 *     sub_1804126F0 @ 0x1804126F0 (sub_1804126F0.c)
 * Callees:
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18040C464 @ 0x18040C464 (sub_18040C464.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180408D00(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // rsi
  void *v7; // rax
  __int64 v8; // rbx
  unsigned int v9; // ebp
  void *v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v7 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v7;
  if ( v7 )
  {
    v6 = sub_18040C464(v7);
    v12 = v6;
    v11 = 0LL;
    v8 = *a2;
    sub_1800B2868((__int64 *)(v6 + 48), *a3);
    *(_QWORD *)(v6 + 56) = v8;
    v9 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))(v6 + 16))(v6 + 16, &stru_180623078, a1);
  }
  else
  {
    v9 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  if ( v6 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v6 + 16) + 16LL))(v6 + 16);
  }
  return v9;
}
