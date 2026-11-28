/*
 * XREFs of ?ConvertRawTimestamps@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAVJsonBuilder@@AEAVJsonConstIterator@@_N@Z @ 0x180154FE0
 * Callers:
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 * Callees:
 *     ?CalculateTimestampFromRawTime@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA_J_K@Z @ 0x18000778C (-CalculateTimestampFromRawTime@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA_J_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x18004D1D0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180053174 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x18006956C (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x18016B44C (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x18016B4B0 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::ConvertRawTimestamps(
        Microsoft::Diagnostics::CETWConsumer *this,
        struct JsonBuilder *a2,
        struct JsonConstIterator *a3,
        char a4)
{
  _QWORD *v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 Unchecked; // rax
  char *v10; // rax
  int v11; // edx
  __int64 v12; // r8
  JsonBuilder *v13; // rsi
  unsigned int i; // ebx
  __int64 v15; // rcx
  __int64 v16; // rax
  char *v17; // rax
  __int64 v18; // r8
  __int128 v19; // [rsp+20h] [rbp-30h] BYREF
  __int128 v20; // [rsp+30h] [rbp-20h] BYREF
  __int128 v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *((_QWORD *)&v19 + 1) = 4LL;
  *(_QWORD *)&v19 = L"time";
  JsonBuilder::find<>((__int64 *)a2, &v20, (__int64)a3, &v19);
  if ( !DWORD2(v20) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942413LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      2340LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v6 = (_QWORD *)v20;
  v7 = DWORD2(v20);
  v8 = *(_QWORD *)v20 + 4LL * DWORD2(v20);
  if ( *(_BYTE *)(v8 + 7) != 0xFA )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      2341LL,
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
      2342LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v8);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CalculateTimestampFromRawTime(Unchecked);
  v10 = JsonValue::Data((JsonValue *)(*v6 + 4 * v7), 0LL);
  *(_QWORD *)v10 = v12;
  if ( a4 )
  {
    DWORD2(v20) &= v11;
    *(_QWORD *)&v20 = a2;
    *(_QWORD *)&v21 = L"data";
    *((_QWORD *)&v21 + 1) = 4LL;
    JsonBuilder::find<>((__int64 *)a2, &v19, (__int64)&v20, &v21);
    if ( DWORD2(v19) )
    {
      JsonIterator::begin(&v19, &v21);
      v13 = (JsonBuilder *)v21;
      for ( i = DWORD2(v21); i != *(_DWORD *)(JsonIterator::end(&v19, &v21) + 8); i = JsonBuilder::NextIndex(v13, i) )
      {
        v15 = *(_QWORD *)v13 + 4LL * i;
        if ( *(_BYTE *)(v15 + 7) == 0xFA && *(_DWORD *)(*(_QWORD *)v13 + 4LL * i + 8) == 8 )
        {
          v16 = JsonImplementType<unsigned __int64>::GetUnchecked(v15);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::CalculateTimestampFromRawTime(v16);
          v17 = JsonValue::Data((JsonValue *)(*(_QWORD *)v13 + 4LL * i), 0LL);
          *(_QWORD *)v17 = v18;
        }
      }
    }
  }
}
