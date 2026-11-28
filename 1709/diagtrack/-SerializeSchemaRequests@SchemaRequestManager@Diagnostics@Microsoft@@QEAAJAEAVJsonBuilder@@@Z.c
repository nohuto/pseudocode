/*
 * XREFs of ?SerializeSchemaRequests@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800090D4
 * Callers:
 *     ?SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x18000B798 (-SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTrans.c)
 *     ?SendUpdatedSchemaRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000B83C (-SendUpdatedSchemaRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002A2D4 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002A2F0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddValue@?$JsonImplementType@PEAG@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBG@Z @ 0x180157554 (-AddValue@-$JsonImplementType@PEAG@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SchemaRequestManager::SerializeSchemaRequests(
        __int64 **this,
        struct JsonBuilder *a2)
{
  int v2; // r15d
  std::_Mutex_base *v4; // rsi
  __int64 *v5; // r12
  __int64 v6; // rdi
  __int64 v7; // r13
  _QWORD *v8; // rax
  const wchar_t *v9; // rcx
  __int64 v10; // rdx
  __int64 *v11; // rax
  __int64 *v12; // rbx
  __int64 *i; // rax
  const char *v14; // r9
  __int64 result; // rax
  struct JsonBuilder *v16; // [rsp+50h] [rbp-58h] BYREF
  int v17; // [rsp+58h] [rbp-50h]
  const wchar_t *v18; // [rsp+60h] [rbp-48h] BYREF
  __int64 v19; // [rsp+68h] [rbp-40h]
  _BYTE v20[16]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = (int)a2;
  try
  {
    v18 = L"schemaRequests";
    v19 = 14LL;
    v16 = a2;
    v17 = 0;
    JsonBuilder::AddValue((_DWORD)a2, (unsigned int)v20, 0, (unsigned int)&v16, (__int64)&v18, 255, 0, 0LL);
    v4 = (std::_Mutex_base *)(this + 2);
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 2));
    v5 = *this;
    v12 = (__int64 *)**this;
    while ( v12 != v5 )
    {
      v6 = v12[8];
      v7 = v12[9];
      while ( v6 != v7 )
      {
        v8 = (_QWORD *)(v6 + 8);
        if ( *(_QWORD *)(v6 + 32) >= 8uLL )
          v8 = (_QWORD *)*v8;
        v9 = (const wchar_t *)(v12 + 4);
        if ( (unsigned __int64)v12[7] >= 8 )
          v9 = (const wchar_t *)v12[4];
        v18 = v9;
        v10 = -1LL;
        do
          ++v10;
        while ( v9[v10] );
        v19 = v10;
        JsonImplementType<unsigned short *>::AddValue(
          (unsigned int)&v16,
          v2,
          0,
          (unsigned int)v20,
          (__int64)&v18,
          (__int64)v8);
        v6 += 48LL;
      }
      if ( !*((_BYTE *)v12 + 25) )
      {
        v11 = (__int64 *)v12[2];
        if ( *((_BYTE *)v11 + 25) )
        {
          for ( i = (__int64 *)v12[1]; !*((_BYTE *)i + 25) && v12 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v12 = i;
          v12 = i;
        }
        else
        {
          do
          {
            v12 = v11;
            v11 = (__int64 *)*v11;
          }
          while ( !*((_BYTE *)v11 + 25) );
        }
      }
    }
    std::_Mutex_base::unlock(v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x140,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
                           v14);
  }
  return result;
}
