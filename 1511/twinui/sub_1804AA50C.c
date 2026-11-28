/*
 * XREFs of sub_1804AA50C @ 0x1804AA50C
 * Callers:
 *     sub_1804AA440 @ 0x1804AA440 (sub_1804AA440.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_1804AA50C(_QWORD *a1)
{
  _DWORD *v2; // rbx
  _DWORD *v3; // rax
  unsigned int v4; // esi
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v3;
  if ( v3 )
  {
    v6 = 0LL;
    v3[3] = 1;
    v2 = v3;
    v3[5] = 4;
    *(_QWORD *)v3 = off_180696550;
    ((void (__fastcall *)(_DWORD *))off_180696550[1])(v3);
    *a1 = v2;
    v4 = 0;
  }
  else
  {
    v4 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v6);
  if ( v2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v2 + 16LL))(v2);
  return v4;
}
