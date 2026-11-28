/*
 * XREFs of ?GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z @ 0x180032B40
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x180031818 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressTimer::GetMillisecondsActualElapsed(CProgressTimer *this, unsigned __int64 *a2)
{
  LONGLONG v4; // rdi
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-38h] BYREF
  LARGE_INTEGER Frequency; // [rsp+28h] [rbp-30h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  v4 = PerformanceCount.QuadPart - *((_QWORD *)this + 1119);
  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  *a2 = ((Frequency.QuadPart + 999) / 1000 + v4 - 1) / (unsigned __int64)((Frequency.QuadPart + 999) / 1000);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
