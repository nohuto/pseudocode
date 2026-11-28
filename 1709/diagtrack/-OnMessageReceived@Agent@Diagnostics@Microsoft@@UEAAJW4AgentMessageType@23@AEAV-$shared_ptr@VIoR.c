/*
 * XREFs of ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AC550
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180008D20 (-LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180085B68 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1800915FC (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x18009F90C (--1JsonBuilder@@QEAA@XZ.c)
 *     ?IsProtocolHandshakeComplete@AgentTransport@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18009FD50 (-IsProtocolHandshakeComplete@AgentTransport@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     wil::details::ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___::_ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___ @ 0x1800AC050 (wil--details--ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___--_ScopeExitFn__lambda_510f.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800ACCF8 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AE894 (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18012E87C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x180157494 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=2
__int64 __fastcall Microsoft::Diagnostics::Agent::OnMessageReceived(
        Microsoft::Diagnostics::AgentTransport **this,
        char a2,
        __int64 a3)
{
  const GUID *v6; // r9
  unsigned int v7; // r10d
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  UINT32 cData; // r10d
  unsigned int v14; // ebx
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  UINT32 v18; // r10d
  int v19; // r10d
  int *v20; // rax
  int v21; // ebx
  bool v22; // r9
  int SettingsFromHost; // eax
  unsigned int v24; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  bool v28; // r9
  int SchemaRequestsFromHost; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // r10d
  const struct _TlgProvider_t *v33; // rcx
  const GUID *v34; // r8
  const GUID *v35; // r9
  int v36; // r10d
  char v37; // [rsp+30h] [rbp-168h] BYREF
  char v38; // [rsp+31h] [rbp-167h] BYREF
  int v39; // [rsp+34h] [rbp-164h] BYREF
  Microsoft::Diagnostics::Agent *v40; // [rsp+38h] [rbp-160h] BYREF
  char v41; // [rsp+40h] [rbp-158h]
  _DWORD v42[4]; // [rsp+48h] [rbp-150h] BYREF
  void *v43[3]; // [rsp+58h] [rbp-140h] BYREF
  void *v44[4]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v45[32]; // [rsp+90h] [rbp-108h] BYREF
  char *v46; // [rsp+B0h] [rbp-E8h]
  int v47; // [rsp+B8h] [rbp-E0h]
  int v48; // [rsp+BCh] [rbp-DCh]
  void *v49; // [rsp+C0h] [rbp-D8h]
  int v50; // [rsp+C8h] [rbp-D0h]
  int v51; // [rsp+CCh] [rbp-CCh]
  _BYTE v52[32]; // [rsp+D0h] [rbp-C8h] BYREF
  char *v53; // [rsp+F0h] [rbp-A8h]
  int v54; // [rsp+F8h] [rbp-A0h]
  int v55; // [rsp+FCh] [rbp-9Ch]
  void *v56; // [rsp+100h] [rbp-98h]
  int v57; // [rsp+108h] [rbp-90h]
  int v58; // [rsp+10Ch] [rbp-8Ch]
  _BYTE pData[32]; // [rsp+110h] [rbp-88h] BYREF
  char *v60; // [rsp+130h] [rbp-68h]
  int v61; // [rsp+138h] [rbp-60h]
  int v62; // [rsp+13Ch] [rbp-5Ch]
  _BYTE v63[32]; // [rsp+140h] [rbp-58h] BYREF
  _DWORD *v64; // [rsp+160h] [rbp-38h]
  int v65; // [rsp+168h] [rbp-30h]
  int v66; // [rsp+16Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v44[3] = (void *)-2LL;
  v40 = (Microsoft::Diagnostics::Agent *)this;
  v41 = 1;
  LODWORD(v6) = hProvider;
  v7 = 4;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v38 = a2;
    v60 = &v38;
    v61 = 1;
    v62 = 0;
    TlgWrite(v8, &unk_1801E3C9E, v9, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v6) = hProvider;
    v7 = 4;
  }
  if ( a2 == 1 )
  {
    if ( *(_DWORD *)(*(_QWORD *)a3 + 32LL) - *(_DWORD *)(*(_QWORD *)a3 + 24LL) == 1 )
    {
      v37 = **(_BYTE **)(*(_QWORD *)a3 + 24LL);
      if ( v37 != 6 )
      {
        if ( (unsigned int)v6 > 2 )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
          {
            v46 = &v37;
            v47 = 1;
            v48 = 0;
            v49 = &Microsoft::Diagnostics::AgentManager::k_currentAgentProtocolVersion;
            v50 = 1;
            v51 = 0;
            TlgWrite(v10, &unk_1801E3BDB, v11, v12, cData, (EVENT_DATA_DESCRIPTOR *)v45);
          }
        }
        v14 = -2147024809;
        goto LABEL_44;
      }
      if ( (unsigned int)v6 > v7 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
      {
        v53 = &v37;
        v54 = 1;
        v55 = 0;
        v56 = &Microsoft::Diagnostics::AgentManager::k_currentAgentProtocolVersion;
        v57 = 1;
        v58 = 0;
        TlgWrite(v15, &unk_1801E3C1E, v16, v17, v18, (EVENT_DATA_DESCRIPTOR *)v52);
      }
      *((_BYTE *)this[17] + 153) = 1;
      *((_BYTE *)this + 96) = 1;
LABEL_33:
      v41 = 0;
      v31 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(this[17]);
      v14 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1CF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
          (const char *)(unsigned int)v31);
        goto LABEL_44;
      }
LABEL_42:
      wil::details::ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___::_ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___((__int64)&v40);
      return 0LL;
    }
  }
  else if ( Microsoft::Diagnostics::AgentTransport::IsProtocolHandshakeComplete(this[17]) && a2 == 2 )
  {
    if ( *(_DWORD *)(*(_QWORD *)a3 + 32LL) - *(_DWORD *)(*(_QWORD *)a3 + 24LL) == v19 )
    {
      v20 = *(int **)(*(_QWORD *)a3 + 24LL);
      v21 = *v20;
      if ( (unsigned int)*v20 <= 0x7FF )
      {
        v39 = *v20;
        Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo((const struct Microsoft::Diagnostics::AuthorizationInfo *)&v39);
        v42[2] = v21;
        dword_18026EB98 = v21;
        goto LABEL_33;
      }
    }
  }
  else
  {
    if ( Microsoft::Diagnostics::AgentTransport::IsProtocolHandshakeComplete(this[17]) && a2 == 3 )
    {
      JsonBuilder::JsonBuilder(
        (JsonBuilder *)v43,
        *(const void **)(*(_QWORD *)a3 + 24LL),
        (unsigned int)(*(_DWORD *)(*(_QWORD *)a3 + 32LL) - *(_DWORD *)(*(_QWORD *)a3 + 24LL)),
        v22);
      SettingsFromHost = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromHost(
                           (__int64 **)xmmword_18026EA80,
                           (struct JsonBuilder *)v43);
      v24 = SettingsFromHost;
      if ( SettingsFromHost < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1A1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
          (const char *)(unsigned int)SettingsFromHost);
        JsonBuilder::~JsonBuilder(v43);
        wil::details::ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___::_ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___((__int64)&v40);
        return v24;
      }
      v26 = Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost(
              *((Microsoft::Diagnostics::AgentETWConsumer **)&xmmword_18026EB78 + 1),
              (struct JsonBuilder *)v43);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1A2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
          (const char *)(unsigned int)v26);
        JsonBuilder::~JsonBuilder(v43);
        wil::details::ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___::_ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___((__int64)&v40);
        return v27;
      }
      JsonBuilder::~JsonBuilder(v43);
      goto LABEL_33;
    }
    if ( Microsoft::Diagnostics::AgentTransport::IsProtocolHandshakeComplete(this[17]) && a2 == 6 )
    {
      JsonBuilder::JsonBuilder(
        (JsonBuilder *)v44,
        *(const void **)(*(_QWORD *)a3 + 24LL),
        (unsigned int)(*(_DWORD *)(*(_QWORD *)a3 + 32LL) - *(_DWORD *)(*(_QWORD *)a3 + 24LL)),
        v28);
      SchemaRequestsFromHost = Microsoft::Diagnostics::SchemaRequestManager::LoadSchemaRequestsFromHost(
                                 *(&xmmword_18026EB58 + 1),
                                 (struct JsonBuilder *)v44);
      v30 = SchemaRequestsFromHost;
      if ( SchemaRequestsFromHost < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1AD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
          (const char *)(unsigned int)SchemaRequestsFromHost);
        JsonBuilder::~JsonBuilder(v44);
        wil::details::ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___::_ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___((__int64)&v40);
        return v30;
      }
      JsonBuilder::~JsonBuilder(v44);
      goto LABEL_33;
    }
    if ( !Microsoft::Diagnostics::AgentTransport::IsProtocolHandshakeComplete(this[17]) || a2 != 5 )
    {
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x1C3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
              (const char *)0xD);
      goto LABEL_44;
    }
    if ( *(_DWORD *)(*(_QWORD *)a3 + 32LL) - *(_DWORD *)(*(_QWORD *)a3 + 24LL) == v32 )
    {
      v42[0] = **(_DWORD **)(*(_QWORD *)a3 + 24LL);
      if ( hProvider > v32 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
      {
        v64 = v42;
        v65 = v36;
        v66 = 0;
        TlgWrite(v33, &unk_1801E3BA0, v34, v35, 3u, (EVENT_DATA_DESCRIPTOR *)v63);
      }
      v41 = 0;
      Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, 1);
      goto LABEL_42;
    }
  }
  v14 = 13;
LABEL_44:
  wil::details::ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___::_ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___((__int64)&v40);
  return v14;
}
