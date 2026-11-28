/*
 * XREFs of sub_180462DB4 @ 0x180462DB4
 * Callers:
 *     sub_180465790 @ 0x180465790 (sub_180465790.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801EB6B0 @ 0x1801EB6B0 (sub_1801EB6B0.c)
 *     sub_180463B44 @ 0x180463B44 (sub_180463B44.c)
 *     sub_180464E9C @ 0x180464E9C (sub_180464E9C.c)
 *     sub_180466AB0 @ 0x180466AB0 (sub_180466AB0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180462DB4(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rbp
  void *v7; // rax
  int v8; // esi
  __int64 v9; // rdi
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  void *v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v14 = 0LL;
  v13 = 0LL;
  v7 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v7;
  if ( v7 )
  {
    v6 = sub_180463B44(v7);
    v14 = v6;
    v13 = 0LL;
    v8 = sub_180466AB0(v6, *a2, *a3);
    if ( v8 >= 0 )
    {
      v9 = v6 + 16;
      *a1 = 0LL;
      if ( sub_180095C50(&xmmword_18061FEF0, &iid) || sub_180095C50(v10, &stru_1805EED80) )
      {
        *a1 = v9;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v6 + 16);
        v8 = 0;
      }
      else
      {
        v8 = sub_180464E9C(v6 + 16, v11, a1);
        if ( v8 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v13);
  if ( v6 )
  {
    v14 = 0LL;
    sub_1801EB6B0((volatile signed __int64 *)(v6 + 16));
  }
  return (unsigned int)v8;
}
