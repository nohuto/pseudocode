/*
 * XREFs of sub_180281A80 @ 0x180281A80
 * Callers:
 *     sub_1800467BC @ 0x1800467BC (sub_1800467BC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180281B1C @ 0x180281B1C (sub_180281B1C.c)
 */

__int64 __fastcall sub_180281A80(_QWORD *a1, int *a2)
{
  unsigned int v2; // esi
  void *v5; // rax
  _DWORD *v6; // rax
  int v7; // ecx
  _DWORD *v8; // rdi
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  _DWORD *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v6 = (_DWORD *)sub_180281B1C(v5);
    v7 = *a2;
    v8 = v6;
    v11 = v6;
    v10 = 0LL;
    v6[26] = v7;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 8LL))(v6);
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
