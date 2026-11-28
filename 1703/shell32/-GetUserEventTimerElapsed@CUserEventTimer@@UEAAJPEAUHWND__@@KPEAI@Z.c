/*
 * XREFs of ?GetUserEventTimerElapsed@CUserEventTimer@@UEAAJPEAUHWND__@@KPEAI@Z @ 0x1803341C0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z @ 0x1803345E4 (-_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z.c)
 */

__int64 __fastcall CUserEventTimer::GetUserEventTimerElapsed(HDPA *this, HWND a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v6; // edi
  int TimerDetailsIndex; // eax
  _DWORD *Ptr; // rax

  v6 = -2147467259;
  if ( a4 && a2 && this[4] && this[2] )
  {
    TimerDetailsIndex = CUserEventTimer::_GetTimerDetailsIndex((CUserEventTimer *)this, a2, a3);
    if ( TimerDetailsIndex < 0 )
    {
      *a4 = 0;
    }
    else
    {
      Ptr = g_pfn_DPA_GetPtr(this[2], TimerDetailsIndex);
      v6 = 0;
      *a4 = *((_DWORD *)this + 11) * (Ptr[4] / *((_DWORD *)this + 11) - Ptr[5]);
    }
  }
  return v6;
}
