/*
 * XREFs of sub_18000B984 @ 0x18000B984
 * Callers:
 *     sub_18000D3C0 @ 0x18000D3C0 (sub_18000D3C0.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310 (-DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z.c)
 *     sub_180142BBC @ 0x180142BBC (sub_180142BBC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000B984(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rdx
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v5; // rsi
  _TP_TIMER *v6; // rbp
  DWORD LastError; // ebx
  struct _TP_TIMER *v9; // rdx
  BOOL fPending; // [rsp+30h] [rbp-48h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-40h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v13[32]; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( (dword_180760828 & 1) == 0 )
  {
    dword_180760828 |= 1u;
    atexit(sub_180176D10);
  }
  InitOnceBeginInitialize(&InitOnce, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180760838 = (__int64)off_1805F17E0;
    Context = &qword_180760838;
    qword_180760840 = *(_QWORD *)(sub_180142BBC() + 8);
    byte_180760848 = 0;
    dword_18076084C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180760838 + 8))(&qword_180760838);
    InitOnceComplete(&InitOnce, 0, &qword_180760838);
  }
  v2 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x200000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    sub_1800AEDB0(v2, &unk_180642937, 0LL, 0LL, 2, v13);
  }
  v3 = (void *)*(unsigned int *)(a1 + 800);
  pftDueTime = (_FILETIME)-50000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(sub_1800AF4D0, v3, 0LL);
  v5 = *(_TP_TIMER **)(a1 + 808);
  v6 = ThreadpoolTimer;
  if ( v5 )
  {
    LastError = GetLastError();
    Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v5, v9);
    SetLastError(LastError);
  }
  *(_QWORD *)(a1 + 808) = v6;
  if ( !v6 )
    return sub_180047FCC(retaddr, 2582LL, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp");
  SetThreadpoolTimer(v6, &pftDueTime, 0, 0);
  return 0LL;
}
