/*
 * XREFs of sub_1800A17CC @ 0x1800A17CC
 * Callers:
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 * Callees:
 *     sub_18000F2B0 @ 0x18000F2B0 (sub_18000F2B0.c)
 *     sub_180047F10 @ 0x180047F10 (sub_180047F10.c)
 *     sub_1800A8BF0 @ 0x1800A8BF0 (sub_1800A8BF0.c)
 *     sub_1800AC950 @ 0x1800AC950 (sub_1800AC950.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801093F0 @ 0x1801093F0 (sub_1801093F0.c)
 *     sub_18010AE10 @ 0x18010AE10 (sub_18010AE10.c)
 *     sub_180134DFC @ 0x180134DFC (sub_180134DFC.c)
 *     sub_180134E3C @ 0x180134E3C (sub_180134E3C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028EFE0 @ 0x18028EFE0 (sub_18028EFE0.c)
 */

__int64 __fastcall sub_1800A17CC(__int64 a1, __int64 a2)
{
  __int64 *v2; // r14
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // ebp
  int v8; // eax
  __int64 (__fastcall *v9)(_QWORD, __int64); // rbx
  int v10; // eax
  int v12; // ebx
  int v13; // ebp
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  int v19; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (__int64 *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 32) )
  {
    v12 = *(_DWORD *)(a1 + 72);
    v13 = *(_DWORD *)(a1 + 76);
    *(_DWORD *)(a1 + 72) = 0;
    *(_DWORD *)(a1 + 76) = 0;
    v14 = ((__int64 (*)(void))sub_18028EFE0)();
    if ( v14 < 0 )
      sub_180145174(
        retaddr,
        516LL,
        "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (unsigned int)v14);
    *(_DWORD *)(a1 + 72) = v12;
    *(_DWORD *)(a1 + 76) = v13;
  }
  v5 = sub_180134E3C(a2, a1 + 24);
  v6 = v5;
  if ( v5 < 0 )
  {
    v15 = (unsigned int)v5;
    v16 = 522LL;
LABEL_33:
    sub_1800E45D0(retaddr, v16, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v15);
    return v6;
  }
  sub_180134DFC(v2, a2);
  if ( *(_DWORD *)(a1 + 72) == 2 )
  {
    v6 = -2147023673;
LABEL_28:
    v19 = sub_18028EFE0(a1);
    if ( v19 < 0 )
      sub_180145174(
        retaddr,
        566LL,
        "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (unsigned int)v19);
    *(_DWORD *)(a1 + 72) = 0;
    *(_DWORD *)(a1 + 76) = 0;
    sub_18000F2B0(a1);
    v16 = 571LL;
    goto LABEL_32;
  }
  v7 = *(_DWORD *)(a1 + 68);
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 40LL))(*(_QWORD *)(a1 + 24), v7);
    v6 = v8;
    if ( v8 < 0 )
    {
      v15 = (unsigned int)v8;
      v16 = 538LL;
      goto LABEL_33;
    }
  }
  if ( *(_BYTE *)(a1 + 61) )
  {
    sub_180047F10((int *)(a1 + 80), *v2);
    LOBYTE(v17) = *(_BYTE *)(a1 + 61);
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 88) + 96LL))(
            *(_QWORD *)(a1 + 88),
            a1,
            v17);
    if ( v18 < 0 )
      sub_180145174(
        retaddr,
        549LL,
        "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (unsigned int)v18);
  }
  if ( !*v2 )
  {
    v6 = -2147023673;
    v16 = 560LL;
LABEL_32:
    v15 = v6;
    goto LABEL_33;
  }
  v9 = ***(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 88);
  if ( v9 == sub_1800A8BF0 )
  {
    v10 = sub_1800A8BF0(*(_QWORD *)(a1 + 88), a1);
  }
  else if ( v9 == sub_1800AC950 )
  {
    v10 = sub_1800AC950(*(_QWORD *)(a1 + 88), a1);
  }
  else if ( v9 == sub_1801093F0 )
  {
    v10 = sub_1801093F0(*(_QWORD *)(a1 + 88), a1);
  }
  else if ( v9 == sub_18010AE10 )
  {
    v10 = sub_18010AE10(*(_QWORD *)(a1 + 88), a1);
  }
  else
  {
    v10 = v9(*(_QWORD *)(a1 + 88), a1);
  }
  v6 = v10;
  if ( v10 < 0 )
  {
    sub_180145174(retaddr, 556LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v10);
    goto LABEL_28;
  }
  return v6;
}
