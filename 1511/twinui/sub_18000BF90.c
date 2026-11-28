/*
 * XREFs of sub_18000BF90 @ 0x18000BF90
 * Callers:
 *     sub_18000D4C0 @ 0x18000D4C0 (sub_18000D4C0.c)
 *     sub_18000D9A0 @ 0x18000D9A0 (sub_18000D9A0.c)
 * Callees:
 *     sub_18000D75C @ 0x18000D75C (sub_18000D75C.c)
 *     sub_18000F7D0 @ 0x18000F7D0 (sub_18000F7D0.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310 (-DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z.c)
 *     sub_180142BBC @ 0x180142BBC (sub_180142BBC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000BF90(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  HRESULT v9; // eax
  __int64 v10; // r9
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rcx
  _TP_TIMER *v14; // rdi
  int v15; // eax
  DWORD LastError; // ebx
  struct _TP_TIMER *v18; // rdx
  BOOL v19; // [rsp+38h] [rbp-39h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-31h] BYREF
  BOOL fPending; // [rsp+48h] [rbp-29h] BYREF
  __int64 v22; // [rsp+50h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-19h] BYREF
  HSTRING string; // [rsp+70h] [rbp-1h] BYREF
  BOOL *v25; // [rsp+78h] [rbp+7h]
  __int64 v26; // [rsp+80h] [rbp+Fh]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  v22 = -2LL;
  v5 = sub_18000F7D0();
  if ( (dword_180760828 & 1) == 0 )
  {
    dword_180760828 |= 1u;
    atexit(sub_180176D10);
  }
  InitOnceBeginInitialize(&InitOnce, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760838;
    qword_180760838 = (__int64)off_1805F17E0;
    qword_180760840 = *(_QWORD *)(sub_180142BBC() + 8);
    byte_180760848 = 0;
    dword_18076084C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180760838 + 8))(&qword_180760838);
    InitOnceComplete(&InitOnce, 0, &qword_180760838);
  }
  v6 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    v19 = v5;
    v25 = &v19;
    v26 = 4LL;
    sub_1800AEDB0(v6, &unk_180642571, 0LL, 0LL, 3, &hstringHeader);
  }
  if ( (dword_180760828 & 1) == 0 )
  {
    dword_180760828 |= 1u;
    atexit(sub_180176D10);
  }
  InitOnceBeginInitialize(&InitOnce, 0, &v19, &Context);
  if ( v19 )
  {
    Context = &qword_180760838;
    qword_180760838 = (__int64)off_1805F17E0;
    qword_180760840 = *(_QWORD *)(sub_180142BBC() + 8);
    byte_180760848 = 0;
    dword_18076084C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180760838 + 8))(&qword_180760838);
    InitOnceComplete(&InitOnce, 0, &qword_180760838);
  }
  v7 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v7 > 5u
    && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
  {
    v25 = (BOOL *)(a1 + 747);
    v26 = 1LL;
    sub_1800AEDB0(v7, &unk_18064248F, 0LL, 0LL, 3, &hstringHeader);
  }
  if ( (unsigned int)(*(_DWORD *)(a1 + 440) - 1) <= 1 )
  {
    string = 0LL;
    v8 = -1LL;
    do
      ++v8;
    while ( aNotifyrelaunch[v8] );
    if ( v8 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      JUMPOUT(0x1801952B0LL);
    }
    v9 = WindowsCreateStringReference((PCWSTR)L"NotifyRelaunch", v8, &hstringHeader, &string);
    if ( v9 < 0 )
    {
      RaiseException(v9, 1u, 0, 0LL);
      JUMPOUT(0x1801952CALL);
    }
    LOBYTE(v10) = 1;
    v11 = sub_18000D75C(a1, string, a3, v10);
    v12 = v11;
    string = 0LL;
    if ( v11 < 0 )
      sub_1800E45D0(
        retaddr,
        2088LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v11);
    else
      v12 = 0;
    if ( v12 < 0 )
      sub_180145174(
        retaddr,
        2104LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v12);
  }
  if ( (dword_180760828 & 1) == 0 )
  {
    dword_180760828 |= 1u;
    atexit(sub_180176D10);
  }
  InitOnceBeginInitialize(&InitOnce, 0, &v19, &Context);
  if ( v19 )
  {
    Context = &qword_180760838;
    qword_180760838 = (__int64)off_1805F17E0;
    qword_180760840 = *(_QWORD *)(sub_180142BBC() + 8);
    byte_180760848 = 0;
    dword_18076084C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180760838 + 8))(&qword_180760838);
    InitOnceComplete(&InitOnce, 0, &qword_180760838);
  }
  v13 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v13 > 5u
    && (*(_QWORD *)(v13 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v13 + 24) & 0x200000000000LL) == *(_QWORD *)(v13 + 24) )
  {
    sub_1800AEDB0(v13, &unk_18064297E, 0LL, 0LL, 2, &hstringHeader);
  }
  v14 = *(_TP_TIMER **)(a1 + 808);
  if ( v14 )
  {
    LastError = GetLastError();
    Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v14, v18);
    SetLastError(LastError);
  }
  *(_QWORD *)(a1 + 808) = 0LL;
  v15 = sub_1800A2394((PVOID)(a1 + 392));
  if ( v15 < 0 )
    sub_180145174(
      retaddr,
      2111LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v15);
  return 0LL;
}
