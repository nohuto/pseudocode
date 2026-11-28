/*
 * XREFs of ?LogConnectionTerminatedSynthetic@AgentManager@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x18009FD5C
 * Callers:
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A0708 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::LogConnectionTerminatedSynthetic(_QWORD *a1, int a2)
{
  __int64 v3; // rax
  int v4; // eax
  char v5; // [rsp+28h] [rbp-E0h]
  char v6; // [rsp+30h] [rbp-D8h]
  __int64 v7; // [rsp+48h] [rbp-C0h] BYREF
  int v8[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+58h] [rbp-B0h]
  __int64 v10; // [rsp+60h] [rbp-A8h]
  _BYTE v11[16]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v12[8]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v13[504]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v14[16]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  v10 = -2LL;
  LODWORD(v7) = a2;
  v6 = 0;
  v5 = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    v12,
    L"AgentConnectionTerminated_0",
    0x400000000000LL,
    0LL,
    v5,
    v6);
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  *(_QWORD *)v8 = L"AgentId";
  v9 = 7LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *((_WORD *)a1 + v3) );
  JsonBuilder::AddValue(
    (unsigned int)v13,
    (unsigned int)v11,
    0,
    (unsigned int)v14,
    (__int64)v8,
    245,
    2 * v3,
    (__int64)a1);
  *(_QWORD *)v8 = L"ErrorCode";
  v9 = 9LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v11, 0, (unsigned int)v14, (__int64)v8, 247, 4, (__int64)&v7);
  v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v12,
         1);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      610LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
}
