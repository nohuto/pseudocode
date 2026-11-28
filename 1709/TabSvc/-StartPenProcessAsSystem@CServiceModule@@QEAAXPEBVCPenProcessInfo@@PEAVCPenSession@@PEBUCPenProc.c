/*
 * XREFs of ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180001CE0
 * Callers:
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800016A0 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180008E00 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001AB0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 *     WPP_SF_sSl @ 0x180021F20 (WPP_SF_sSl.c)
 */

void __fastcall CServiceModule::StartPenProcessAsSystem(
        void **this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3,
        const struct CPenProcessStartInfo *a4)
{
  CServiceModule *v8; // rcx
  __int64 v9; // rdx

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      25LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessAsSystem");
    v8 = WPP_GLOBAL_Control;
  }
  if ( !a2 || !a3 )
  {
    if ( v8 == (CServiceModule *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 4) == 0 )
      return;
    v9 = 26LL;
LABEL_16:
    WPP_SF_s(
      *((_QWORD *)v8 + 2),
      v9,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessAsSystem");
    return;
  }
  if ( v8 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x10) != 0 )
    WPP_SF_sSl(
      *((_QWORD *)v8 + 2),
      27,
      (_DWORD)a3,
      (unsigned int)"PENSERVICE_CServiceModule::StartPenProcessAsSystem",
      *((_QWORD *)a2 + 68),
      *((_DWORD *)a3 + 1));
  CServiceModule::StartPenProcessCore((CServiceModule *)this, a2, a3, this[6], a4);
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    v9 = 28LL;
    goto LABEL_16;
  }
}
