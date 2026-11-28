/*
 * XREFs of ?PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016CF6C
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016BE30 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18016D678 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrepareStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  int v5; // eax
  int v6; // edi
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_BYTE *)this + 1098) )
  {
    v2 = 673LL;
LABEL_3:
    v3 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return v3;
  }
  if ( *((_BYTE *)this + 1099) )
  {
    v2 = 674LL;
    goto LABEL_3;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 1) + 928LL))(
         *((_QWORD *)this + 138),
         "INSERT INTO events_persisted(sid, timestamp, payload) VALUES(?1, ?2, ?3);",
         0xFFFFFFFFLL,
         (char *)this + 1128,
         0LL);
  v6 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v5);
  if ( v6 < 0 )
  {
    v7 = 681LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 1) + 928LL))(
         *((_QWORD *)this + 138),
         "BEGIN TRANSACTION;",
         0xFFFFFFFFLL,
         (char *)this + 1112,
         0LL);
  v6 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v8);
  if ( v6 < 0 )
  {
    v7 = 682LL;
    goto LABEL_9;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 1) + 928LL))(
         *((_QWORD *)this + 138),
         "COMMIT TRANSACTION;",
         0xFFFFFFFFLL,
         (char *)this + 1120,
         0LL);
  v6 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v9);
  if ( v6 < 0 )
  {
    v7 = 683LL;
    goto LABEL_9;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 1) + 928LL))(
          *((_QWORD *)this + 138),
          "DELETE FROM events_persisted WHERE timestamp < ?1;",
          0xFFFFFFFFLL,
          (char *)this + 1136,
          0LL);
  v6 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v10);
  if ( v6 < 0 )
  {
    v7 = 684LL;
    goto LABEL_9;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, char *, _QWORD))(*((_QWORD *)this + 1) + 928LL))(
          *((_QWORD *)this + 138),
          "PRAGMA page_count;",
          0xFFFFFFFFLL,
          (char *)this + 1144,
          0LL);
  v12 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v11);
  v3 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2AD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v12);
    return v3;
  }
  return 0LL;
}
