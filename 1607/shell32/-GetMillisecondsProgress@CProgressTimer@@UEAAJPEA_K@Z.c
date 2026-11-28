/*
 * XREFs of ?GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z @ 0x180024840
 * Callers:
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x180023090 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x1800236BC (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressTimer::GetMillisecondsProgress(CProgressTimer *this, unsigned __int64 *a2)
{
  LARGE_INTEGER v4; // rdi
  LONGLONG v5; // rdi
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-28h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( *((_DWORD *)this + 2222) )
  {
    v4 = *(LARGE_INTEGER *)((char *)this + 8896);
  }
  else
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v4 = PerformanceCount;
  }
  v5 = v4.QuadPart - *((_QWORD *)this + 1119);
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceFrequency(&PerformanceCount);
  *a2 = (v5 + (PerformanceCount.QuadPart + 999) / 1000 - 1)
      / (unsigned __int64)((PerformanceCount.QuadPart + 999) / 1000);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
