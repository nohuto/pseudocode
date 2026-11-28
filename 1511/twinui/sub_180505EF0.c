/*
 * XREFs of sub_180505EF0 @ 0x180505EF0
 * Callers:
 *     sub_1805065A0 @ 0x1805065A0 (sub_1805065A0.c)
 * Callees:
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180506E98 @ 0x180506E98 (sub_180506E98.c)
 */

__int64 __fastcall sub_180505EF0(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v5; // rbx
  void *v7; // rax
  _QWORD *v8; // rdi
  int v9; // esi
  void *v11; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v7;
  v8 = v7;
  if ( v7 )
  {
    sub_1800B83EC((__int64)v7);
    v11 = 0LL;
    *v8 = off_18069C7A8;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v5 = v8;
    v9 = sub_180506E98(v8, *a2, *a3);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v8)(v8, &iid, a1);
  }
  else
  {
    v9 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return (unsigned int)v9;
}
