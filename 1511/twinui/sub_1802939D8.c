/*
 * XREFs of sub_1802939D8 @ 0x1802939D8
 * Callers:
 *     sub_180295690 @ 0x180295690 (sub_180295690.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802936C4 @ 0x1802936C4 (sub_1802936C4.c)
 *     sub_180293C6C @ 0x180293C6C (sub_180293C6C.c)
 *     sub_1802951E0 @ 0x1802951E0 (sub_1802951E0.c)
 */

__int64 __fastcall sub_1802939D8(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // edi
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x168uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v6 = sub_180293C6C(v5);
    v7 = *a2;
    v4 = v6;
    v10 = 0LL;
    sub_1800CE5C0((__int64 *)(v6 + 64), v7);
    v8 = sub_1802936C4(v4, &stru_1805EED80, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v4 )
    sub_1802951E0(v4);
  return v8;
}
