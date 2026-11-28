/*
 * XREFs of ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z @ 0x18035B0D0
 * Callers:
 *     ?GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z @ 0x18035B340 (-GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z @ 0x18035D294 (-_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z.c)
 */

__int64 __fastcall CProgressTimer::GetMillisecondsRemaining(CProgressTimer *this, unsigned __int64 *a2)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rbx
  _BYTE v11[16]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v12; // [rsp+30h] [rbp-48h]
  LARGE_INTEGER Frequency; // [rsp+38h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v4 = 0;
  if ( (unsigned int)CProgressTimer::_ComputeResults(this, (struct CProgressTimer::PROGRESS_RESULTS *)v11)
    && (v5 = *((_QWORD *)this + 1115), v6 = *((_QWORD *)this + 1116), v5 <= v6) )
  {
    v7 = v12 * (v6 - v5);
    Frequency.QuadPart = 0LL;
    QueryPerformanceFrequency(&Frequency);
    v8 = ((Frequency.QuadPart + 999) / 1000 + v7 - 1) / ((Frequency.QuadPart + 999) / 1000);
    if ( !*((_QWORD *)this + 1123) )
    {
      v9 = -1LL;
      if ( is_mul_ok(*((_QWORD *)this + 1116), v12) )
        v9 = *((_QWORD *)this + 1116) * v12;
      Frequency.QuadPart = 0LL;
      QueryPerformanceFrequency(&Frequency);
      *((_QWORD *)this + 1123) = ((Frequency.QuadPart + 999) / 1000 + v9 - 1) / ((Frequency.QuadPart + 999) / 1000);
    }
  }
  else
  {
    v8 = 0LL;
    v4 = -2147467259;
  }
  *a2 = v8;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return v4;
}
