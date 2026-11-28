/*
 * XREFs of sub_1804E9BC0 @ 0x1804E9BC0
 * Callers:
 *     sub_1804EA570 @ 0x1804EA570 (sub_1804EA570.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1804E9D14 @ 0x1804E9D14 (sub_1804E9D14.c)
 */

__int64 __fastcall sub_1804E9BC0(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rbx
  void *v3; // rax
  volatile signed __int32 *v4; // rdi
  _DWORD *v5; // rcx
  unsigned int v6; // esi
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  v4 = (volatile signed __int32 *)v3;
  if ( v3 )
  {
    sub_1804E9D14(v3);
    v8 = 0LL;
    *(_QWORD *)v4 = off_18069B280;
    *a1 = 0LL;
    v2 = v4;
    if ( sub_180095C50(&iid, &iid) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      v6 = 0;
    }
    else if ( sub_180095C50(v5, dword_1806D3550) )
    {
      *a1 = v4;
      v6 = 0;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v6 = -2147467262;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  if ( v2 )
    sub_1801EFD60(v2);
  return v6;
}
