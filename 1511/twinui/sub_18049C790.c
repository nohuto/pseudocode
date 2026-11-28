/*
 * XREFs of sub_18049C790 @ 0x18049C790
 * Callers:
 *     sub_18049CD30 @ 0x18049CD30 (sub_18049CD30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18049C9E0 @ 0x18049C9E0 (sub_18049C9E0.c)
 */

__int64 __fastcall sub_18049C790(_QWORD *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rax
  _QWORD *v4; // rdi
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v3;
  v4 = v3;
  if ( v3 )
  {
    sub_18049C9E0(v3);
    v7 = 0LL;
    *v4 = off_1806959A8;
    v2 = v4;
    v4[1] = off_1806958D0;
    v4[2] = off_1806958A8;
    v4[3] = off_180695828;
    v4[14] = off_180695978;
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
