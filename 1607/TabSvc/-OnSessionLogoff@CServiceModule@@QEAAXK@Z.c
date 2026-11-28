/*
 * XREFs of ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180002894
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001480 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x1800027D8 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180005880 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 */

void __fastcall CServiceModule::OnSessionLogoff(CServiceModule *this, unsigned int a2)
{
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      99LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogoff");
  CServiceModule::_RemovePenProcessesWorker(this, 1u, 4u, a2);
  CServiceModule::RemovePenSession(this, a2);
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      100LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogoff");
}
