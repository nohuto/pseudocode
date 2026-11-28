/*
 * XREFs of ?LogConnectionTerminatedSynthetic@CAgentManager@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x180100A74
 * Callers:
 *     ?SocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180101368 (-SocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAgentManager::LogConnectionTerminatedSynthetic(_QWORD *Src, int a2)
{
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v6; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v7; // [rsp+58h] [rbp-B0h]
  __int64 v8; // [rsp+60h] [rbp-A8h]
  __int128 v9; // [rsp+68h] [rbp-A0h] BYREF
  void **v10; // [rsp+78h] [rbp-90h] BYREF
  int v11[66]; // [rsp+80h] [rbp-88h] BYREF
  int v12[28]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v8 = -2LL;
  LODWORD(v5) = a2;
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    (__int64)&v10,
    L"AgentConnectionTerminated_0",
    0x400000000000LL,
    0,
    0,
    0,
    0);
  v10 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
  if ( Src[3] >= 8uLL )
    Src = (_QWORD *)*Src;
  v6 = (__int64)L"AgentId";
  v7 = 7LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *((_WORD *)Src + v3) );
  JsonBuilder::AddValue((void **)v11, &v9, 0, (__int64)v12, (char **)&v6, 0xF5u, 2 * v3, (char *)Src);
  v6 = (__int64)L"ErrorCode";
  v7 = 9LL;
  JsonBuilder::AddValue((void **)v11, &v9, 0, (__int64)v12, (char **)&v6, 0xF7u, 4u, (char *)&v5);
  v4 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
         (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v10,
         1);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v10);
}
