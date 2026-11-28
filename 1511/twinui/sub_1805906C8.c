/*
 * XREFs of sub_1805906C8 @ 0x1805906C8
 * Callers:
 *     sub_18058F7BC @ 0x18058F7BC (sub_18058F7BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 *     sub_1805907BC @ 0x1805907BC (sub_1805907BC.c)
 */

__int64 __fastcall sub_1805906C8(_QWORD *a1, __int64 *a2, __int64 *a3, _DWORD *a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  int v10; // esi
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14[4]; // [rsp+28h] [rbp-20h] BYREF
  void *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v15 = v9;
  if ( v9 )
  {
    v11 = sub_1805907BC(v9);
    v15 = 0LL;
    v6 = v11;
    v14[0] = *a3;
    v13 = *a2;
    *(_DWORD *)(v11 + 48) = *a4;
    v10 = sub_18026138C(v11 + 32, &v13);
    if ( v10 >= 0 )
    {
      v10 = sub_18026138C(v6 + 40, v14);
      if ( v10 >= 0 )
        v10 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v6)(v6, &xmmword_180620D80, a1);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v15);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v10;
}
