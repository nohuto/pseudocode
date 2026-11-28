/*
 * XREFs of ?KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z @ 0x180331B90
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?DeleteCB@@YAHPEAUUSEREVENTINFO@@PEAX@Z @ 0x180331A40 (-DeleteCB@@YAHPEAUUSEREVENTINFO@@PEAX@Z.c)
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z @ 0x180331EC4 (-_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z.c)
 *     ?_KillIntervalTimer@CUserEventTimer@@AEAAXXZ @ 0x180331F38 (-_KillIntervalTimer@CUserEventTimer@@AEAAXXZ.c)
 */

__int64 __fastcall CUserEventTimer::KillUserEventTimer(CUserEventTimer *this, HWND a2, unsigned int a3)
{
  int TimerDetailsIndex; // eax
  int v5; // edi
  _QWORD *Ptr; // rax
  __int64 result; // rax
  _DWORD *v8; // rcx

  if ( !*((_QWORD *)this + 4) || !*((_QWORD *)this + 2) )
    return 2147500037LL;
  TimerDetailsIndex = CUserEventTimer::_GetTimerDetailsIndex(this, a2, a3);
  v5 = TimerDetailsIndex;
  if ( TimerDetailsIndex < 0 )
  {
    result = 2147500037LL;
  }
  else
  {
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 2), TimerDetailsIndex);
    DeleteCB(Ptr, 0LL);
    g_pfn_DPA_DeletePtr(*((HDPA *)this + 2), v5);
    CUserEventTimer::_KillIntervalTimer(this);
    result = 0LL;
  }
  v8 = (_DWORD *)*((_QWORD *)this + 2);
  if ( v8 )
    LODWORD(v8) = *v8;
  if ( !(_DWORD)v8 )
    *((_DWORD *)this + 10) = 0;
  return result;
}
