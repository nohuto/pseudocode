/*
 * XREFs of sub_180284F5C @ 0x180284F5C
 * Callers:
 *     sub_1802854CC @ 0x1802854CC (sub_1802854CC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180285120 @ 0x180285120 (sub_180285120.c)
 *     sub_180285B48 @ 0x180285B48 (sub_180285B48.c)
 *     sub_1802867E0 @ 0x1802867E0 (sub_1802867E0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180284F5C(__int64 *a1)
{
  __int64 v2; // rsi
  void *v3; // rax
  int v4; // edi
  int v5; // eax
  _DWORD *v6; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  void *v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h]
  void *v11; // [rsp+60h] [rbp+18h]
  void *v12; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  v3 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v3;
  v11 = v3;
  if ( v3 )
  {
    v12 = v3;
    v2 = sub_180285120(v3);
    v10 = v2;
    v9 = 0LL;
    v5 = sub_180285B48(v2);
    v4 = v5;
    if ( v5 >= 0 )
      v4 = 0;
    else
      sub_1800E45D0((int)retaddr, 112, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v5);
    if ( v4 >= 0 )
    {
      *a1 = 0LL;
      if ( sub_180095C50(dword_1806210A0, &iid) )
      {
        *a1 = v2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
        v4 = 0;
      }
      else if ( sub_180095C50(v6, v6) )
      {
        *a1 = v2;
        v4 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      }
      else
      {
        v4 = -2147467262;
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v9);
  if ( v2 )
  {
    v10 = 0LL;
    sub_1802867E0(v2);
  }
  return (unsigned int)v4;
}
