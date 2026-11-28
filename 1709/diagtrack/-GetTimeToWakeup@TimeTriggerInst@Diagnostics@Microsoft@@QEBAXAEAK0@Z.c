/*
 * XREFs of ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x1801343E8
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F7290 (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F7584 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x180106F84 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(
        Microsoft::Diagnostics::TimeTriggerInst *this,
        unsigned int *a2,
        unsigned int *a3)
{
  int v6; // eax
  _DWORD *v7; // r8
  int TickCount64; // eax

  if ( *((_BYTE *)this + 488) )
  {
    v6 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(*((_QWORD *)this + 60));
    *v7 = v6;
  }
  else
  {
    *a3 = 0;
  }
  TickCount64 = GetTickCount64();
  if ( (unsigned __int64)(unsigned int)(TickCount64 - *((_DWORD *)this + 128)) <= *((_QWORD *)this + 60) )
  {
    *a2 = *((_DWORD *)this + 120) - (TickCount64 - *((_DWORD *)this + 128));
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
}
