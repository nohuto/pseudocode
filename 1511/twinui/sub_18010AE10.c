/*
 * XREFs of sub_18010AE10 @ 0x18010AE10
 * Callers:
 *     sub_1800A17CC @ 0x1800A17CC (sub_1800A17CC.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800A12C8 @ 0x1800A12C8 (sub_1800A12C8.c)
 *     sub_1800A2958 @ 0x1800A2958 (sub_1800A2958.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010B0BC @ 0x18010B0BC (sub_18010B0BC.c)
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 *     sub_180144700 @ 0x180144700 (sub_180144700.c)
 *     sub_180144A64 @ 0x180144A64 (sub_180144A64.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010AE10(__int64 a1)
{
  int v2; // eax
  HANDLE EventW; // rax
  int v4; // r9d
  PTP_WAIT ThreadpoolWait; // rax
  _TP_WAIT *v6; // rcx
  void *v7; // rdx
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v9; // rcx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v15; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 268) )
  {
    v2 = sub_18010B0BC(a1 - 80);
    if ( v2 < 0 )
      sub_180145174(
        retaddr,
        190LL,
        "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        (unsigned int)v2);
  }
  EventW = CreateEventW(0LL, 1, 0, L"ShellStartReadyEvent");
  sub_180144700(a1 + 240, EventW);
  if ( !*(_QWORD *)(a1 + 240) )
  {
    v15 = 195;
    return sub_180047FCC(
             (int)retaddr,
             v15,
             (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v4);
  }
  ThreadpoolWait = CreateThreadpoolWait((PTP_WAIT_CALLBACK)sub_1801456C0, (PVOID)*(unsigned int *)(a1 + 248), 0LL);
  sub_180144A64(a1 + 232, ThreadpoolWait);
  v6 = *(_TP_WAIT **)(a1 + 232);
  if ( !v6 )
  {
    v15 = 203;
    return sub_180047FCC(
             (int)retaddr,
             v15,
             (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v4);
  }
  SetThreadpoolWait(v6, *(HANDLE *)(a1 + 240), 0LL);
  v7 = (void *)*(unsigned int *)(a1 + 8);
  pftDueTime = (_FILETIME)-1200000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(sub_1801456C0, v7, 0LL);
  sub_1801352B4(a1 + 16, ThreadpoolTimer);
  v9 = *(_TP_TIMER **)(a1 + 16);
  if ( !v9 )
  {
    v15 = 216;
    return sub_180047FCC(
             (int)retaddr,
             v15,
             (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v4);
  }
  SetThreadpoolTimer(v9, &pftDueTime, 0, 0);
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 104LL))(*(_QWORD *)(a1 + 56), 1LL);
  if ( v10 < 0 )
    sub_180145174(
      retaddr,
      219LL,
      "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (unsigned int)v10);
  if ( !*(_QWORD *)(a1 + 48) )
    return 0LL;
  v11 = sub_1800A2958(a1 + 24);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = sub_1800A12C8(a1 + 24, *(_BYTE *)(a1 + 264) != 0 ? 1 : 4);
    if ( v13 < 0 )
      sub_180145174(
        retaddr,
        229LL,
        "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        (unsigned int)v13);
    return 0LL;
  }
  sub_1800E45D0((int)retaddr, 227, (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp", v11);
  return v12;
}
