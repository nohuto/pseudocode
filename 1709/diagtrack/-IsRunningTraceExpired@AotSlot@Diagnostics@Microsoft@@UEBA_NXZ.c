/*
 * XREFs of ?IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x1801152E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18010BE70 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::AotSlot::IsRunningTraceExpired(Microsoft::Diagnostics::AotSlot *this)
{
  int v2; // eax
  unsigned __int64 TraceUtcRuntimeFiletime; // rbx
  unsigned int v5; // eax
  char v6; // [rsp+20h] [rbp-278h]
  char v7; // [rsp+28h] [rbp-270h]
  int v8[2]; // [rsp+40h] [rbp-258h] BYREF
  __int64 v9; // [rsp+48h] [rbp-250h]
  __int64 v10; // [rsp+50h] [rbp-248h]
  char v11; // [rsp+58h] [rbp-240h] BYREF
  _BYTE v12[8]; // [rsp+70h] [rbp-228h] BYREF
  char v13; // [rsp+78h] [rbp-220h] BYREF
  char v14; // [rsp+270h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v10 = -2LL;
  if ( *((_BYTE *)this + 545) )
  {
    v7 = 0;
    v6 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v12,
      L"AotSlot_ExpireSoonTriggered_0",
      0x400000000000LL,
      0LL,
      v6,
      v7);
    *(_QWORD *)v8 = L"ScenarioId";
    v9 = 10LL;
    JsonBuilder::AddValue(
      (unsigned int)&v13,
      (unsigned int)&v11,
      0,
      (unsigned int)&v14,
      (__int64)v8,
      251,
      16,
      (__int64)this + 8);
    v2 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v12,
           1);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        33LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v2);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
    return 1;
  }
  else
  {
    TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 728);
    return TraceUtcRuntimeFiletime > 10000000 * (unsigned __int64)v5;
  }
}
