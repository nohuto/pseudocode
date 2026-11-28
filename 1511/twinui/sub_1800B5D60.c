/*
 * XREFs of sub_1800B5D60 @ 0x1800B5D60
 * Callers:
 *     sub_18001A240 @ 0x18001A240 (sub_18001A240.c)
 *     sub_18001A364 @ 0x18001A364 (sub_18001A364.c)
 *     sub_180044370 @ 0x180044370 (sub_180044370.c)
 *     sub_180113068 @ 0x180113068 (sub_180113068.c)
 * Callees:
 *     sub_1800466F4 @ 0x1800466F4 (sub_1800466F4.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800B81CC @ 0x1800B81CC (sub_1800B81CC.c)
 *     sub_1800CBB70 @ 0x1800CBB70 (sub_1800CBB70.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800B5D60(_QWORD *a1, __int64 a2, char a3)
{
  _RTL_CRITICAL_SECTION *v6; // r14
  int v7; // r15d
  int v8; // ebx
  HWND ForegroundWindow; // rax
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  int v15; // eax
  __int64 v16; // rdx
  DWORD dwProcessId; // [rsp+20h] [rbp-59h] BYREF
  __int64 v18; // [rsp+28h] [rbp-51h] BYREF
  __int64 v19; // [rsp+30h] [rbp-49h] BYREF
  __int64 v20; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v21[16]; // [rsp+40h] [rbp-39h] BYREF
  tagGUITHREADINFO pgui; // [rsp+50h] [rbp-29h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a1 == (_QWORD *)72 )
    v6 = 0LL;
  else
    v6 = (_RTL_CRITICAL_SECTION *)(a1 + 2);
  v7 = sub_1801142CC(v6);
  if ( !a1[8] )
  {
    v10 = -2147019873;
    v16 = 175LL;
LABEL_27:
    sub_1800E45D0(
      retaddr,
      v16,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v10);
    goto LABEL_19;
  }
  if ( (a3 & 3) != 0 )
  {
    if ( (v8 = (unsigned __int8)(a3 & 2) >> 1, (ForegroundWindow = GetForegroundWindow()) != 0LL)
      && GetWindowThreadProcessId(ForegroundWindow, &dwProcessId)
      && dwProcessId == GetCurrentProcessId()
      && !(_BYTE)v8
      || (v15 = sub_1800466F4(a1 + 18), v10 = v15, v15 >= 0) )
    {
      pgui.cbSize = 72;
      memset(&pgui.flags, 0, 0x44uLL);
      if ( GetGUIThreadInfo(0, &pgui) && (pgui.flags & 4) != 0 )
        SendNotifyMessageW(pgui.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
      v10 = 0;
    }
    else
    {
      sub_1800E45D0(
        retaddr,
        389LL,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (unsigned int)v15);
    }
    if ( v10 < 0 )
    {
      v16 = 179LL;
      goto LABEL_27;
    }
  }
  v19 = 0LL;
  dwProcessId = 2;
  v18 = a2;
  sub_1800D9E60(&v19);
  sub_1800D9E60(&v19);
  v11 = sub_1800B81CC(&v19, &unk_18060BA30, &v18, &dwProcessId);
  v10 = v11;
  if ( v11 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      185LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v11);
  }
  else
  {
    v12 = a1[8];
    v18 = 0LL;
    v20 = v12;
    dwProcessId = 2;
    sub_1800D9E60(&v18);
    sub_1800D9E60(&v18);
    v13 = sub_1800B81CC(&v18, &unk_18060BA00, &v20, &dwProcessId);
    v10 = v13;
    if ( v13 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        187LL,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (unsigned int)v13);
    }
    else
    {
      sub_1800B7AE8(&v20, &v19);
      sub_1800B7AE8(v21, &v18);
      sub_1800CBB70(a1[17], &v20);
      sub_1800D9E60(v21);
      sub_1800D9E60(&v20);
      v10 = 0;
    }
    sub_1800D9E60(&v18);
  }
  sub_1800D9E60(&v19);
LABEL_19:
  if ( v7 >= 0 )
    LeaveCriticalSection(v6);
  return (unsigned int)v10;
}
