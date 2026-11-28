/*
 * XREFs of sub_1802B1450 @ 0x1802B1450
 * Callers:
 *     sub_1802B20B0 @ 0x1802B20B0 (sub_1802B20B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802B15EC @ 0x1802B15EC (sub_1802B15EC.c)
 */

__int64 __fastcall sub_1802B1450(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, _QWORD *); // rbx
  void *v3; // rax
  __int64 (__fastcall ***v4)(_QWORD, const IID *, _QWORD *); // rax
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x728uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v3;
  if ( v3 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))sub_1802B15EC(v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**v4)(v4, &iid, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  if ( v2 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v2)[2])(v2);
  return v5;
}
