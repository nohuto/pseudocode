/*
 * XREFs of sub_1801F458C @ 0x1801F458C
 * Callers:
 *     sub_1801F4BB0 @ 0x1801F4BB0 (sub_1801F4BB0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1801F4874 @ 0x1801F4874 (sub_1801F4874.c)
 *     sub_1801F4B70 @ 0x1801F4B70 (sub_1801F4B70.c)
 */

__int64 __fastcall sub_1801F458C(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  void *v3; // rax
  __int64 v4; // rax
  _DWORD *v5; // rcx
  BOOL v6; // eax
  unsigned int v7; // esi
  volatile signed __int32 *v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v9 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v3;
  if ( v3 )
  {
    v4 = sub_1801F4874(v3);
    sub_1801F4B70(&v9, v4);
    v10 = 0LL;
    *a1 = 0LL;
    if ( sub_180095C50(&iid, &iid) )
    {
      v1 = v9;
      *a1 = v9;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
      v7 = 0;
    }
    else
    {
      v6 = sub_180095C50(v5, dword_1806A96A0);
      v1 = v9;
      if ( v6 )
      {
        *a1 = v9;
        v7 = 0;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
      }
      else
      {
        v7 = -2147467262;
      }
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v1 )
    sub_1801EFD60(v1);
  return v7;
}
