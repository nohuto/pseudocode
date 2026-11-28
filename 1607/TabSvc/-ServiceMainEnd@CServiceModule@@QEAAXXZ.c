/*
 * XREFs of ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x1800180C8
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004A40 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x1800182F0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180002CBC (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180004700 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     memset_0 @ 0x18000BD42 (memset_0.c)
 *     ?_DestroyScmEvent@CServiceModule@@AEAAXPEAUScmEvent@1@@Z @ 0x180017CA0 (-_DestroyScmEvent@CServiceModule@@AEAAXPEAUScmEvent@1@@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180018378 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 */

void __fastcall CServiceModule::ServiceMainEnd(CServiceModule *this)
{
  CServiceModule *v2; // rcx
  __int64 v3; // rbx
  void *v4; // rcx
  unsigned int i; // esi
  __int64 v6; // rbx
  struct CServiceModule::ScmEvent *v7; // rax
  CServiceModule *v8; // rcx
  struct CServiceModule::ScmEvent *v9; // rbx
  __int64 *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  CServiceModule *v13; // rax
  __int64 v14; // rbx
  __int16 v15; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v16[2]; // [rsp+22h] [rbp-3Eh] BYREF
  char v17; // [rsp+24h] [rbp-3Ch]
  __int16 v18; // [rsp+26h] [rbp-3Ah]
  __int128 v19; // [rsp+38h] [rbp-28h]
  int v20; // [rsp+4Ch] [rbp-14h]
  int v21; // [rsp+50h] [rbp-10h]

  v2 = WPP_GLOBAL_Control;
  v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v3 )
  {
    memset_0(v16, 0, 0x36uLL);
    v15 = 56;
    v20 = 0x20000;
    v19 = MobTabEventGuid;
    v17 = 1;
    v18 = 1554;
    v21 = 1554;
    EtwLogTraceEvent(v3, &v15);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v2 + 2),
      129LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
  v4 = (void *)*((_QWORD *)this + 21);
  if ( v4 )
  {
    UnregisterWait(v4);
    *((_QWORD *)this + 21) = 0LL;
  }
  SetEvent(*((HANDLE *)this + 17));
  WaitForSingleObject(*((HANDLE *)this + 14), 0xFFFFFFFF);
  for ( i = 0; i < *((_DWORD *)this + 135); ++i )
  {
    v6 = 16LL * i;
    UnregisterWait(*(HANDLE *)(v6 + *((_QWORD *)this + 66) + 8));
    *(_QWORD *)(v6 + *((_QWORD *)this + 66) + 8) = 0LL;
    SH<void *,SH_HANDLE>::Reset((void **)(v6 + *((_QWORD *)this + 66)));
  }
  v7 = (struct CServiceModule::ScmEvent *)InterlockedFlushSList((PSLIST_HEADER)this + 36);
  if ( v7 )
  {
    do
    {
      v9 = *(struct CServiceModule::ScmEvent **)v7;
      CServiceModule::_DestroyScmEvent(v8, v7);
      v7 = v9;
    }
    while ( v9 );
  }
  v10 = (__int64 *)((char *)this + 544);
  v11 = 3LL;
  do
  {
    v12 = *v10++;
    *(_DWORD *)(v12 + 12) = 0;
    --v11;
  }
  while ( v11 );
  CTabTipProcessInfo::_AddRemoveUserAgentStringKey(0);
  CServiceModule::ShutdownDisabledPenProcesses(this);
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      130LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
    v13 = WPP_GLOBAL_Control;
  }
  v14 = *((_QWORD *)v13 + 7);
  if ( v14 )
  {
    memset_0(v16, 0, 0x36uLL);
    v20 = 0x20000;
    v15 = 56;
    v17 = 2;
    v19 = MobTabEventGuid;
    v18 = 1554;
    v21 = 1554;
    EtwLogTraceEvent(v14, &v15);
  }
}
