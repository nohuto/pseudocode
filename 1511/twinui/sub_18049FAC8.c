/*
 * XREFs of sub_18049FAC8 @ 0x18049FAC8
 * Callers:
 *     sub_18049E9E0 @ 0x18049E9E0 (sub_18049E9E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18049FBB0 @ 0x18049FBB0 (sub_18049FBB0.c)
 *     sub_18049FD8C @ 0x18049FD8C (sub_18049FD8C.c)
 */

__int64 __fastcall sub_18049FAC8(_QWORD *a1, __int64 *a2, int *a3, int *a4, __int64 *a5, _DWORD *a6)
{
  __int64 v8; // rbx
  void *v11; // rax
  int v12; // esi
  __int64 v13; // rax
  int v14; // r9d
  int v15; // r8d
  __int64 v16; // rdx
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v11 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v18 = v11;
  if ( v11 )
  {
    v13 = sub_18049FBB0(v11);
    v14 = *a4;
    v8 = v13;
    v15 = *a3;
    v16 = *a2;
    v18 = 0LL;
    v12 = sub_18049FD8C(v13, v16, v15, v14, *a5, *a6);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v8)(v8, dword_180625130, a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v18);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v12;
}
