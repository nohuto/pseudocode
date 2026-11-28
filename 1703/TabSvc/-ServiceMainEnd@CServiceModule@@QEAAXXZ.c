/*
 * XREFs of ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x1800180F0
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800048C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x180018310 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180002C70 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180003154 (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 *     memset_0 @ 0x18000BBE6 (memset_0.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180018390 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 */

void __fastcall CServiceModule::ServiceMainEnd(CServiceModule *this)
{
  CServiceModule *v2; // rcx
  __int64 v3; // rbx
  void *v4; // rcx
  unsigned int i; // esi
  __int64 v6; // rbx
  PSLIST_ENTRY v7; // rax
  _SLIST_ENTRY *Next; // rbx
  __int64 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  CServiceModule *v12; // rax
  __int64 v13; // rbx
  __int16 v14; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v15[2]; // [rsp+22h] [rbp-3Eh] BYREF
  char v16; // [rsp+24h] [rbp-3Ch]
  __int16 v17; // [rsp+26h] [rbp-3Ah]
  __int128 v18; // [rsp+38h] [rbp-28h]
  int v19; // [rsp+4Ch] [rbp-14h]
  int v20; // [rsp+50h] [rbp-10h]

  v2 = WPP_GLOBAL_Control;
  v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v3 )
  {
    memset_0(v15, 0, 0x36uLL);
    v14 = 56;
    v19 = 0x20000;
    v18 = MobTabEventGuid;
    v16 = 1;
    v17 = 1554;
    v20 = 1554;
    EtwLogTraceEvent(v3, &v14);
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
  v7 = InterlockedFlushSList((PSLIST_HEADER)this + 36);
  if ( v7 )
  {
    do
    {
      Next = v7->Next;
      _aligned_free(v7);
      v7 = Next;
    }
    while ( Next );
  }
  v9 = (__int64 *)((char *)this + 544);
  v10 = 3LL;
  do
  {
    v11 = *v9++;
    *(_DWORD *)(v11 + 12) = 0;
    --v10;
  }
  while ( v10 );
  CTabTipProcessInfo::_AddRemoveUserAgentStringKey(0);
  CServiceModule::ShutdownDisabledPenProcesses(this);
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      130LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
    v12 = WPP_GLOBAL_Control;
  }
  v13 = *((_QWORD *)v12 + 7);
  if ( v13 )
  {
    memset_0(v15, 0, 0x36uLL);
    v19 = 0x20000;
    v14 = 56;
    v16 = 2;
    v18 = MobTabEventGuid;
    v17 = 1554;
    v20 = 1554;
    EtwLogTraceEvent(v13, &v14);
  }
}
