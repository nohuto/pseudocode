/*
 * XREFs of sub_18024E878 @ 0x18024E878
 * Callers:
 *     sub_18024FEEC @ 0x18024FEEC (sub_18024FEEC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18024EC80 @ 0x18024EC80 (sub_18024EC80.c)
 *     sub_18024FE90 @ 0x18024FE90 (sub_18024FE90.c)
 */

__int64 __fastcall sub_18024E878(_QWORD *a1, __int64 *a2, unsigned int *a3, __int64 *a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  int v10; // esi
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  void *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v16 = v9;
  if ( v9 )
  {
    v11 = sub_18024EC80(v9);
    v12 = *a4;
    v13 = *a3;
    v6 = v11;
    v14 = *a2;
    v16 = 0LL;
    v10 = sub_18024FE90(v11, v14, v13, v12);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v6)(v6, dword_1806206B0, a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v16);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v10;
}
