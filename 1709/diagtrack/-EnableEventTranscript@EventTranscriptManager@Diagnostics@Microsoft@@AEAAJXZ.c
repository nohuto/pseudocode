/*
 * XREFs of ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016BE30
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016D7F0 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016B530 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016C6A8 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016CF6C (-PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016D168 (-SetStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  char v2; // si
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  char *v11; // [rsp+70h] [rbp-38h]
  int v12; // [rsp+78h] [rbp-30h]
  int v13; // [rsp+7Ch] [rbp-2Ch]
  char *v14; // [rsp+80h] [rbp-28h]
  int v15; // [rsp+88h] [rbp-20h]
  int v16; // [rsp+8Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = 1;
  v3 = Microsoft::Diagnostics::EventTranscriptManager::InitializeStore(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 442LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_12;
  }
  v3 = Microsoft::Diagnostics::EventTranscriptManager::SetStoreConfiguration(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 443LL;
    goto LABEL_7;
  }
  v3 = Microsoft::Diagnostics::EventTranscriptManager::PrepareStatements(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 444LL;
    goto LABEL_7;
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v11 = (char *)this + 928;
    v12 = 4;
    v13 = 0;
    v14 = (char *)this + 932;
    v15 = 4;
    v16 = 0;
    TlgWrite(v6, &unk_1801EB7C9, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v2 = 0;
  v4 = 0;
LABEL_12:
  if ( v2 )
    Microsoft::Diagnostics::EventTranscriptManager::Cleanup(this);
  return v4;
}
