/*
 * XREFs of sub_1805CAAF4 @ 0x1805CAAF4
 * Callers:
 *     sub_1805CABB0 @ 0x1805CABB0 (sub_1805CABB0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804E9D14 @ 0x1804E9D14 (sub_1804E9D14.c)
 */

__int64 __fastcall sub_1805CAAF4(_QWORD *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rax
  _QWORD *v4; // rdi
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v3;
  v4 = v3;
  if ( v3 )
  {
    sub_1804E9D14((__int64)v3);
    v7 = 0LL;
    *v4 = off_1806A5298;
    v2 = v4;
    v5 = sub_1804EAFA0((__int64)v4, &iid, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  return v5;
}
