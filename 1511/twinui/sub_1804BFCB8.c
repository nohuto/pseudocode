/*
 * XREFs of sub_1804BFCB8 @ 0x1804BFCB8
 * Callers:
 *     sub_180159B34 @ 0x180159B34 (sub_180159B34.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804C90F4 @ 0x1804C90F4 (sub_1804C90F4.c)
 */

__int64 __fastcall sub_1804BFCB8(_QWORD *a1, __int64 *a2, _BYTE *a3)
{
  __int64 v6; // rbx
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned int v10; // esi
  void *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v7 = operator new(0x148uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v7;
  if ( v7 )
  {
    v8 = sub_1804C90F4(v7);
    v9 = *a2;
    v6 = v8;
    LOBYTE(v8) = *a3;
    v12 = 0LL;
    *(_BYTE *)(v6 + 104) = v8;
    sub_180008134((__int64 *)(v6 + 96), v9);
    v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v6)(v6, &stru_180625368, a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v12);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v10;
}
