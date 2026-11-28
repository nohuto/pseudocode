/*
 * XREFs of ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180020D04
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800014D0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001830 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180020624 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x1800042F4 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     memset_0 @ 0x18000FAFC (memset_0.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 */

void __fastcall CServiceModule::ShutdownDisabledPenProcesses(CServiceModule *this)
{
  CServiceModule *v2; // rcx
  __int64 v3; // rbx
  CServiceModule *v4; // rax
  __int64 v5; // rbx
  __int16 v6; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v7[2]; // [rsp+22h] [rbp-3Eh] BYREF
  char v8; // [rsp+24h] [rbp-3Ch]
  __int16 v9; // [rsp+26h] [rbp-3Ah]
  __int128 v10; // [rsp+38h] [rbp-28h]
  int v11; // [rsp+4Ch] [rbp-14h]
  int v12; // [rsp+50h] [rbp-10h]

  v2 = WPP_GLOBAL_Control;
  v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v3 )
  {
    memset_0(v7, 0, 0x36uLL);
    v6 = 56;
    v11 = 0x20000;
    v10 = MobTabEventGuid;
    v8 = 1;
    v9 = 1563;
    v12 = 1563;
    EtwLogTraceEvent(v3, &v6);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v2 + 2),
      52LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::ShutdownDisabledPenProcesses");
  CServiceModule::_RemovePenProcessesWorker(this, 1, 1, -1);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      53LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::ShutdownDisabledPenProcesses");
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *((_QWORD *)v4 + 7);
  if ( v5 )
  {
    memset_0(v7, 0, 0x36uLL);
    v6 = 56;
    v11 = 0x20000;
    v10 = MobTabEventGuid;
    v8 = 2;
    v9 = 1563;
    v12 = 1563;
    EtwLogTraceEvent(v5, &v6);
  }
}
