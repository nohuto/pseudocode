/*
 * XREFs of ?_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z @ 0x1803345E4
 * Callers:
 *     ?GetUserEventTimerElapsed@CUserEventTimer@@UEAAJPEAUHWND__@@KPEAI@Z @ 0x1803341C0 (-GetUserEventTimerElapsed@CUserEventTimer@@UEAAJPEAUHWND__@@KPEAI@Z.c)
 *     ?KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z @ 0x1803342B0 (-KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z.c)
 *     ?SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x180334380 (-SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 *     ?_GetNextInternalTimerID@CUserEventTimer@@AEAAKPEAUHWND__@@@Z @ 0x180334590 (-_GetNextInternalTimerID@CUserEventTimer@@AEAAKPEAUHWND__@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 */

__int64 __fastcall CUserEventTimer::_GetTimerDetailsIndex(CUserEventTimer *this, HWND a2, int a3)
{
  unsigned int *v6; // rax
  unsigned int v7; // ebx
  HWND *Ptr; // rax

  if ( *((_QWORD *)this + 2) && a3 )
  {
    v6 = (unsigned int *)*((_QWORD *)this + 2);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    while ( (--v7 & 0x80000000) == 0 )
    {
      Ptr = (HWND *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), (int)v7);
      if ( *Ptr == a2 && *((_DWORD *)Ptr + 3) == a3 )
        return v7;
    }
  }
  return 0xFFFFFFFFLL;
}
