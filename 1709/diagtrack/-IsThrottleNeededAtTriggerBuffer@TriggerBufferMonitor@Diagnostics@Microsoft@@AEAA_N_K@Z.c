/*
 * XREFs of ?IsThrottleNeededAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18017F628
 * Callers:
 *     ?IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18017F588 (-IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

char __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::IsThrottleNeededAtTriggerBuffer(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        unsigned __int64 a2)
{
  _WORD *v3; // rdi
  int v4; // eax
  unsigned __int64 v5; // rcx
  int v7[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v9; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v10; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+70h] [rbp-98h]
  _BYTE v12[8]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v13[63]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v14[16]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  v11 = -2LL;
  v9 = a2;
  v3 = (_WORD *)((char *)this + 152);
  if ( *((_WORD *)this + 76) <= 1u || a2 >= *(_QWORD *)(*((_QWORD *)this + 16) + 8LL * (unsigned __int16)*v3 - 16) )
  {
    v5 = (unsigned __int16)*v3;
    if ( v5 < (__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 3
      && a2 >= *(_QWORD *)(*((_QWORD *)this + 16) + 8 * v5) )
    {
      return 1;
    }
  }
  else
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v12,
      (__int64)L"TriggerBufferMonitor_RecoverAtTriggerBuffer_0",
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)v7 = L"Index";
    v8 = 5LL;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v14, (__int64)v7, 246, 2, (__int64)v3);
    *(_QWORD *)v7 = L"Threshold";
    v8 = 9LL;
    JsonBuilder::AddValue(
      v13,
      &v10,
      0,
      (__int64)v14,
      (__int64)v7,
      246,
      8,
      *((_QWORD *)this + 16) - 16LL + 8LL * (unsigned __int16)*v3);
    *(_QWORD *)v7 = L"TriggerCount";
    v8 = 12LL;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v14, (__int64)v7, 246, 8, (__int64)&v9);
    v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v12,
           1);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        49LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
        (const char *)(unsigned int)v4);
    --*v3;
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
  }
  return 0;
}
