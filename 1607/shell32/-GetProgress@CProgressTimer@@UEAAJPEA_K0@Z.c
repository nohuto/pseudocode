/*
 * XREFs of ?GetProgress@CProgressTimer@@UEAAJPEA_K0@Z @ 0x180024BA0
 * Callers:
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x180023090 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressTimer::GetProgress(CProgressTimer *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *a2 = *((_QWORD *)this + 1115);
  *a3 = *((_QWORD *)this + 1116);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
