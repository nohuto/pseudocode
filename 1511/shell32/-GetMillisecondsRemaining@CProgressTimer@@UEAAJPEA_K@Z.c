/*
 * XREFs of ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z @ 0x180355710
 * Callers:
 *     ?GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z @ 0x1803558E0 (-GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z @ 0x180357130 (-_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z.c)
 */

__int64 __fastcall CProgressTimer::GetMillisecondsRemaining(CProgressTimer *this, unsigned __int64 *a2)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // kr00_8
  unsigned __int64 v10; // rbx
  _BYTE v12[16]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v13; // [rsp+30h] [rbp-48h]
  LARGE_INTEGER Frequency; // [rsp+38h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v4 = 0;
  if ( (unsigned int)CProgressTimer::_ComputeResults(this, (struct CProgressTimer::PROGRESS_RESULTS *)v12)
    && (v5 = *((_QWORD *)this + 1115), v6 = *((_QWORD *)this + 1116), v5 <= v6) )
  {
    Frequency.QuadPart = 0LL;
    v7 = v13 * (v6 - v5);
    QueryPerformanceFrequency(&Frequency);
    v8 = ((Frequency.QuadPart + 999) / 1000 + v7 - 1) / ((Frequency.QuadPart + 999) / 1000);
    if ( !*((_QWORD *)this + 1123) )
    {
      v9 = *((_QWORD *)this + 1116);
      v10 = -1LL;
      Frequency.QuadPart = 0LL;
      if ( is_mul_ok(v9, v13) )
        v10 = v9 * v13;
      QueryPerformanceFrequency(&Frequency);
      *((_QWORD *)this + 1123) = ((Frequency.QuadPart + 999) / 1000 + v10 - 1) / ((Frequency.QuadPart + 999) / 1000);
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
