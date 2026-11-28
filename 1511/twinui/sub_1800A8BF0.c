/*
 * XREFs of sub_1800A8BF0 @ 0x1800A8BF0
 * Callers:
 *     sub_1800A17CC @ 0x1800A17CC (sub_1800A17CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800A2958 @ 0x1800A2958 (sub_1800A2958.c)
 *     sub_1800A51AC @ 0x1800A51AC (sub_1800A51AC.c)
 *     sub_1800A5FA4 @ 0x1800A5FA4 (sub_1800A5FA4.c)
 *     sub_1800A79A4 @ 0x1800A79A4 (sub_1800A79A4.c)
 *     sub_1800D2930 @ 0x1800D2930 (sub_1800D2930.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 *     sub_180140B50 @ 0x180140B50 (sub_180140B50.c)
 *     sub_180141BDC @ 0x180141BDC (sub_180141BDC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800A8BF0(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  int v5; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  int v7; // r9d
  _TP_TIMER *v8; // rcx
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(_QWORD, __int64, __int64); // rsi
  int v17; // eax
  __int64 v19; // rdx
  __int64 (__fastcall *v20)(__int64); // [rsp+30h] [rbp-10h] BYREF
  int v21; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v23; // [rsp+80h] [rbp+40h] BYREF
  __int64 v24; // [rsp+90h] [rbp+50h] BYREF
  _FILETIME pftDueTime; // [rsp+98h] [rbp+58h] BYREF

  v4 = a1 - 80;
  v5 = sub_1800A79A4(a1 - 80);
  if ( v5 < 0 )
    sub_180145174(
      retaddr,
      949LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v5);
  sub_1800A51AC(v4);
  *(_BYTE *)(a1 + 670) = 0;
  pftDueTime = (_FILETIME)-1200000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(sub_1801456C0, (PVOID)*(unsigned int *)(a1 + 704), 0LL);
  sub_1801352B4(a1 + 712, ThreadpoolTimer);
  v8 = *(_TP_TIMER **)(a1 + 712);
  if ( v8 )
  {
    SetThreadpoolTimer(v8, &pftDueTime, 0, 0);
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 344) + 104LL))(*(_QWORD *)(a1 + 344), 1LL);
    if ( v9 < 0 )
      sub_180145174(
        retaddr,
        966LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v9);
    *(_BYTE *)(a1 + 302) = 0;
    v10 = sub_1800A2958(a1 + 312);
    v11 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        971LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v10);
      return v11;
    }
    v23 = 0LL;
    v12 = sub_180140B50(a2 + 24, &v23);
    v11 = v12;
    if ( v12 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        974LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v12);
      goto LABEL_18;
    }
    v20 = sub_1800A6060;
    v21 = 0;
    sub_180141BDC(&v24, v4, &v20);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v23 + 64LL))(v23, v24, a1 + 600);
    v11 = v13;
    if ( v13 < 0 )
    {
      v19 = 976LL;
    }
    else
    {
      v13 = sub_1800A5FA4(v4);
      v11 = v13;
      if ( v13 >= 0 )
      {
        if ( v4 )
          v14 = a1 - 24;
        else
          v14 = 0LL;
        v15 = *(_QWORD *)(a1 + 640);
        v16 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v15 + 24LL);
        if ( v16 == sub_1800D2930 )
          v17 = sub_1800D2930(v15, v14, a1 + 688);
        else
          v17 = v16(*(_QWORD *)(a1 + 640), v14, a1 + 688);
        if ( v17 < 0 )
          sub_180145174(
            retaddr,
            980LL,
            "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
            (unsigned int)v17);
        v11 = 0;
        goto LABEL_17;
      }
      v19 = 979LL;
    }
    sub_1800E45D0(
      retaddr,
      v19,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v13);
LABEL_17:
    sub_180119998(&v24);
LABEL_18:
    sub_180008184(&v23);
    return v11;
  }
  return sub_180047FCC(
           (int)retaddr,
           963,
           (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
           v7);
}
