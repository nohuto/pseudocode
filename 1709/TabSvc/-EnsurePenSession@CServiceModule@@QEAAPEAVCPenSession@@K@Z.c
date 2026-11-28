/*
 * XREFs of ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180009100
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180008E00 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x1800091B0 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 */

struct CPenSession *__fastcall CServiceModule::EnsurePenSession(CServiceModule *this, unsigned int a2)
{
  CServiceModule *v4; // r10
  unsigned int v5; // r8d
  __int64 v6; // rcx
  __int64 v7; // rdx
  struct CPenSession *PenSession; // rax
  struct CPenSession *v9; // rbx

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      35,
      (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
      a2);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *((_DWORD *)this + 67);
  v6 = 0LL;
  if ( v5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)(*((_QWORD *)this + 32) + 8 * v6);
      if ( v7 )
      {
        if ( *(_DWORD *)(v7 + 4) == a2 )
          break;
      }
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= v5 )
        goto LABEL_13;
    }
  }
  else
  {
LABEL_13:
    v6 = 0xFFFFFFFFLL;
  }
  if ( (_DWORD)v6 == -1 )
  {
    PenSession = CServiceModule::CreatePenSession(this, a2);
    v4 = WPP_GLOBAL_Control;
    v9 = PenSession;
  }
  else
  {
    v9 = *(struct CPenSession **)(*((_QWORD *)this + 32) + 8 * v6);
  }
  if ( v4 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v4 + 2),
      36LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::EnsurePenSession");
  return v9;
}
