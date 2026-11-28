/*
 * XREFs of ?GetTimeToWakeup@CTimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x18015DBB8
 * Callers:
 *     ?ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012D9DC (-ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RecalculateNextWakeup@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012DCB8 (-RecalculateNextWakeup@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x1801430F4 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CTimeTriggerInst::GetTimeToWakeup(
        Microsoft::Diagnostics::CTimeTriggerInst *this,
        unsigned int *a2,
        unsigned int *a3)
{
  int v6; // eax
  _DWORD *v7; // r8
  int TickCount64; // eax

  if ( *((_BYTE *)this + 536) )
  {
    v6 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(*((_QWORD *)this + 66));
    *v7 = v6;
  }
  else
  {
    *a3 = 0;
  }
  TickCount64 = GetTickCount64();
  if ( (unsigned __int64)(unsigned int)(TickCount64 - *((_DWORD *)this + 140)) <= *((_QWORD *)this + 66) )
  {
    *a2 = *((_DWORD *)this + 132) - (TickCount64 - *((_DWORD *)this + 140));
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
}
