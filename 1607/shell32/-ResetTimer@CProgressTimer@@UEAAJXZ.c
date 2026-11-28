/*
 * XREFs of ?ResetTimer@CProgressTimer@@UEAAJXZ @ 0x1803ECFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitData@CProgressTimer@@AEAAXXZ @ 0x180024710 (-_InitData@CProgressTimer@@AEAAXXZ.c)
 */

__int64 __fastcall CProgressTimer::ResetTimer(CProgressTimer *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CProgressTimer::_InitData((LARGE_INTEGER *)this);
  *((_DWORD *)this + 2217) = 99;
  *((_QWORD *)this + 1110) = 0LL;
  *((_DWORD *)this + 2216) = 0;
  *((_QWORD *)this + 1109) = 0LL;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
