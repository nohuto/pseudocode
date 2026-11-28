/*
 * XREFs of SetWaitableTimer @ 0x18005A3B0
 * Callers:
 *     <none>
 * Callees:
 *     SetWaitableTimerEx @ 0x18005A410 (SetWaitableTimerEx.c)
 */

BOOL __stdcall SetWaitableTimer(
        HANDLE hTimer,
        const LARGE_INTEGER *lpDueTime,
        LONG lPeriod,
        PTIMERAPCROUTINE pfnCompletionRoutine,
        LPVOID lpArgToCompletionRoutine,
        BOOL fResume)
{
  _DWORD v7[3]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+4Ch] [rbp-1Ch]
  __int64 v9; // [rsp+54h] [rbp-14h]
  int v10; // [rsp+5Ch] [rbp-Ch]

  v7[2] = 0;
  v8 = 0LL;
  v9 = 0LL;
  v7[0] = 0;
  v10 = 0;
  v7[1] = 0x80000000;
  return SetWaitableTimerEx(
           hTimer,
           lpDueTime,
           lPeriod,
           pfnCompletionRoutine,
           lpArgToCompletionRoutine,
           (PREASON_CONTEXT)((unsigned __int64)v7 & -(__int64)fResume),
           0);
}
