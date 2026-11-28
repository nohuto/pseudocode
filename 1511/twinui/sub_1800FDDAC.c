/*
 * XREFs of sub_1800FDDAC @ 0x1800FDDAC
 * Callers:
 *     sub_180036A20 @ 0x180036A20 (sub_180036A20.c)
 *     sub_180037970 @ 0x180037970 (sub_180037970.c)
 *     sub_180038610 @ 0x180038610 (sub_180038610.c)
 *     sub_18005FBB0 @ 0x18005FBB0 (sub_18005FBB0.c)
 *     sub_180067190 @ 0x180067190 (sub_180067190.c)
 *     sub_18008D960 @ 0x18008D960 (sub_18008D960.c)
 *     sub_18008E660 @ 0x18008E660 (sub_18008E660.c)
 *     sub_1800FDD80 @ 0x1800FDD80 (sub_1800FDD80.c)
 *     sub_1803F84D0 @ 0x1803F84D0 (sub_1803F84D0.c)
 * Callees:
 *     sub_180063DBC @ 0x180063DBC (sub_180063DBC.c)
 *     sub_180095C80 @ 0x180095C80 (sub_180095C80.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FDEDC @ 0x1800FDEDC (sub_1800FDEDC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800FDDAC(__int64 a1, int a2, int a3, int *a4, __int64 *a5)
{
  __int64 *v5; // rdi
  void *v10; // rax
  __int64 v11; // r14
  int v12; // esi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  v10 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( !v10 )
  {
    sub_1800FDEDC(&a5);
    v12 = -2147024882;
    sub_1800E45D0((int)retaddr, 783, (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", -2147024882);
    return (unsigned int)v12;
  }
  a5 = (__int64 *)sub_180063DBC((__int64)v10);
  v11 = (__int64)a5;
  sub_1800B55AC(a5 + 11, a1);
  *(_DWORD *)(v11 + 96) = a2;
  *(_DWORD *)(v11 + 100) = a3;
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 108));
  sub_1800FDEDC(&a5);
  *v5 = 0LL;
  if ( !*a4 && !a4[1] && a4[2] == 192 && a4[3] == 1174405120 )
  {
    *v5 = v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v12 = 0;
    goto LABEL_12;
  }
  if ( *a4 == -1599587927 && a4[1] == 1250069921 && a4[2] == 227437184 && a4[3] == 1453320004
    || *a4 == -690132783 && a4[1] == 1127384829 && a4[2] == -1097177466 && a4[3] == 1288872670 )
  {
    *v5 = v11;
    goto LABEL_9;
  }
  v12 = sub_180095C80(v11 + 8, a4, v5);
  if ( v12 < 0 )
  {
    if ( *a4 == -1317183097 && a4[1] == 1179322631 && a4[2] == -250713951 && a4[3] == -1317923462 )
    {
      *v5 = v11 + 64;
    }
    else
    {
      if ( *a4 != -802864655 || a4[1] != 1298463617 || a4[2] != 552940206 || a4[3] != -774134024 )
      {
        v12 = -2147467262;
LABEL_10:
        if ( v12 < 0 )
        {
          sub_1800E45D0((int)retaddr, 784, (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v12);
          goto LABEL_12;
        }
        goto LABEL_11;
      }
      *v5 = v11 + 72;
    }
LABEL_9:
    v12 = 0;
    goto LABEL_10;
  }
LABEL_11:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 8LL))(*v5);
LABEL_12:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 108), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 64LL))(v11, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return (unsigned int)v12;
}
