/*
 * XREFs of sub_1801EDE70 @ 0x1801EDE70
 * Callers:
 *     sub_1801EE1E0 @ 0x1801EE1E0 (sub_1801EE1E0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801EDF4C @ 0x1801EDF4C (sub_1801EDF4C.c)
 *     sub_1804DDA30 @ 0x1804DDA30 (sub_1804DDA30.c)
 */

__int64 __fastcall sub_1801EDE70(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  __int64 v4; // rax
  _DWORD *v5; // rcx
  unsigned int v6; // esi
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  if ( v3 )
  {
    v4 = sub_1801EDF4C(v3);
    v8 = 0LL;
    *a1 = 0LL;
    v2 = v4;
    if ( sub_180095C50(&iid, &iid) )
    {
      *a1 = v2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      v6 = 0;
    }
    else if ( sub_180095C50(v5, dword_1806A9338) )
    {
      *a1 = v2;
      v6 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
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
    sub_1804DDA30(v2);
  return v6;
}
