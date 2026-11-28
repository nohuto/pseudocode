/*
 * XREFs of ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@AEAA_KAEAVJsonBuilder@@AEAVJsonConstIterator@@_N2@Z @ 0x18012368C
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180121204 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?CalculateTimestampFromRawTime@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA_J_K@Z @ 0x18012946C (-CalculateTimestampFromRawTime@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA_J_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180157918 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180157AB0 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180157B24 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x180157DC8 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180157E94 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(
        Microsoft::Diagnostics::ETWConsumer *this,
        struct JsonBuilder *a2,
        struct JsonConstIterator *a3,
        char a4,
        bool a5)
{
  _QWORD *v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v12; // r14
  int v13; // edx
  JsonBuilder *v14; // rsi
  unsigned int i; // ebx
  unsigned __int64 Unchecked; // rax
  _QWORD *v17; // rax
  __int64 v18; // r8
  __int128 v19; // [rsp+20h] [rbp-30h] BYREF
  __int128 v20; // [rsp+30h] [rbp-20h] BYREF
  JsonBuilder *v21; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v22[2]; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *((_QWORD *)&v19 + 1) = 4LL;
  *(_QWORD *)&v19 = L"time";
  JsonBuilder::find<>((__int64)a2, &v20, (__int64)a3, (__int64)&v19);
  if ( !DWORD2(v20) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942413LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      2148LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v7 = (_QWORD *)v20;
  v8 = DWORD2(v20);
  v9 = *(_QWORD *)v20 + 4LL * DWORD2(v20);
  if ( *(_BYTE *)(v9 + 7) != 0xFA )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      2149LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( *(_DWORD *)(*(_QWORD *)v20 + 4LL * DWORD2(v20) + 8) != 8 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      2150LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( *(_DWORD *)(v9 + 8) == 8 )
    v10 = *(_QWORD *)JsonValue::Data((JsonValue *)v9, 0LL);
  else
    v10 = 0LL;
  if ( !a4 )
    return (unsigned int)v10 | (HIDWORD(v10) << 32);
  v12 = Microsoft::Diagnostics::AsimovSyntheticEvent::CalculateTimestampFromRawTime((unsigned int)v10 | (HIDWORD(v10) << 32));
  *(_QWORD *)JsonValue::Data((JsonValue *)(*v7 + 4 * v8), 0LL) = v12;
  if ( a5 != (_BYTE)v13 )
  {
    DWORD2(v20) &= v13;
    *(_QWORD *)&v20 = a2;
    v21 = (JsonBuilder *)L"data";
    *(_QWORD *)v22 = 4LL;
    JsonBuilder::find<>((__int64)a2, &v19, (__int64)&v20, (__int64)&v21);
    if ( DWORD2(v19) )
    {
      JsonIterator::begin(&v19, &v21);
      v14 = v21;
      for ( i = v22[0]; i != *(_DWORD *)(JsonIterator::end(&v19, &v21) + 8); i = JsonBuilder::NextIndex(v14, i) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v14 + 4LL * i + 7) == 0xFA && *(_DWORD *)(*(_QWORD *)v14 + 4LL * i + 8) == 8 )
        {
          Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked();
          Microsoft::Diagnostics::AsimovSyntheticEvent::CalculateTimestampFromRawTime(Unchecked);
          v17 = JsonValue::Data((JsonValue *)(*(_QWORD *)v14 + 4LL * i), 0LL);
          *v17 = v18;
        }
      }
    }
  }
  return v12;
}
