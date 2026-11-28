/*
 * XREFs of ?SendUpdatedSchemaRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000B83C
 * Callers:
 *     ?ParseVortexResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAK1@Z @ 0x1800595C4 (-ParseVortexResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_string@DU-$char_.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SerializeSchemaRequests@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800090D4 (-SerializeSchemaRequests@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18002A52C (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z @ 0x1800AEB24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180159264 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendUpdatedSchemaRequestsToAgents(
        Microsoft::Diagnostics::AgentManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 *v5; // rsi
  __int64 *v6; // rbx
  int v7; // eax
  __int64 *v8; // rax
  __int64 *i; // rax
  __int64 v11; // [rsp+20h] [rbp-38h]
  _BYTE v12[16]; // [rsp+28h] [rbp-30h] BYREF
  void *lpMem; // [rsp+38h] [rbp-20h] BYREF
  int v14; // [rsp+40h] [rbp-18h]
  int v15; // [rsp+44h] [rbp-14h]
  char v16; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11 = -2LL;
  lpMem = 0LL;
  v14 = 0;
  v15 = 0;
  v16 = 1;
  v2 = Microsoft::Diagnostics::SchemaRequestManager::SerializeSchemaRequests(
         (__int64 **)*(&xmmword_18026EB58 + 1),
         (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 >= 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v12, (char *)this + 40);
    v5 = (__int64 *)*((_QWORD *)this + 15);
    v6 = (__int64 *)*v5;
    while ( v6 != v5 )
    {
      LOBYTE(v4) = 6;
      v7 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v6[5], v4, lpMem, (unsigned int)(4 * v14), v11);
      v3 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x120,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_17;
      }
      if ( !*((_BYTE *)v6 + 25) )
      {
        v8 = (__int64 *)v6[2];
        if ( *((_BYTE *)v8 + 25) )
        {
          for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v6 = i;
          v6 = i;
        }
        else
        {
          do
          {
            v6 = v8;
            v8 = (__int64 *)*v8;
          }
          while ( !*((_BYTE *)v8 + 25) );
        }
      }
    }
    v3 = 0;
LABEL_17:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x118,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return v3;
}
