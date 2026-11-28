/*
 * XREFs of sub_1804DA950 @ 0x1804DA950
 * Callers:
 *     sub_1804DADA0 @ 0x1804DADA0 (sub_1804DADA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804DAB94 @ 0x1804DAB94 (sub_1804DAB94.c)
 */

__int64 __fastcall sub_1804DA950(_QWORD *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rax
  _QWORD *v4; // rdi
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v3;
  v4 = v3;
  if ( v3 )
  {
    sub_1804DAB94(v3);
    v7 = 0LL;
    *v4 = &off_18069A940;
    v2 = v4;
    v4[1] = off_18069A960;
    v4[2] = off_18069A980;
    v4[3] = off_18069A9A8;
    v5 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v4)(v4, &iid, a1);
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
