/*
 * XREFs of sub_180542060 @ 0x180542060
 * Callers:
 *     sub_180543454 @ 0x180543454 (sub_180543454.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180542434 @ 0x180542434 (sub_180542434.c)
 */

__int64 __fastcall sub_180542060(_QWORD *a1, __int64 *a2)
{
  unsigned int v2; // esi
  void *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rdi
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v6 = (_QWORD *)sub_180542434(v5);
    v7 = *a2;
    v8 = v6;
    v11 = v6;
    v10 = 0LL;
    v6[8] = v7;
    (*(void (__fastcall **)(_QWORD *))(*v6 + 8LL))(v6);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  sub_180008184((__int64 *)&v11);
  return v2;
}
