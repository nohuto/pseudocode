/*
 * XREFs of ?LogStoppedAcceptingConnectionsSynthetic@CAgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x180100C04
 * Callers:
 *     ?OnConnectionEstablished@CAgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180100D20 (-OnConnectionEstablished@CAgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VCIoRequest@.c)
 *     ?OnTransportError@CAgentManager@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180100DF0 (-OnTransportError@CAgentManager@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VCIoRequest@Diagno.c)
 *     ?StaticSocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801018B0 (-StaticSocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAgentManager::LogStoppedAcceptingConnectionsSynthetic(int a1)
{
  int v1; // eax
  char Src[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v3[3]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v4; // [rsp+60h] [rbp-A0h] BYREF
  void **v5; // [rsp+70h] [rbp-90h] BYREF
  void *v6; // [rsp+78h] [rbp-88h] BYREF
  int v7[28]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v3[2] = -2LL;
  *(_DWORD *)Src = a1;
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    (__int64)&v5,
    L"AgentManager_StoppedAcceptingAgentConnections_0",
    0x400000000000LL,
    0,
    0,
    0,
    0);
  v5 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
  v3[0] = (__int64)L"ErrorCode";
  v3[1] = 9LL;
  JsonBuilder::AddValue(&v6, &v4, 0, (__int64)v7, (char **)v3, 0xF7u, 4u, Src);
  v1 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
         (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v5,
         1);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x21B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v1);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v5);
}
