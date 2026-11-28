/*
 * XREFs of ?IsThrottleNeededAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800664C0
 * Callers:
 *     ?IncrementHitCountAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180066560 (-IncrementHitCountAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::IsThrottleNeededAtTriggerBuffer(
        Microsoft::Diagnostics::CTriggerBufferMonitor *this,
        unsigned __int64 a2)
{
  char *Src; // rdi
  unsigned __int64 v4; // rcx
  int v6; // eax
  __int64 v7; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v9; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v10; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+70h] [rbp-98h]
  void **v12; // [rsp+78h] [rbp-90h] BYREF
  int v13[66]; // [rsp+80h] [rbp-88h] BYREF
  int v14[28]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v11 = -2LL;
  v9 = a2;
  Src = (char *)this + 152;
  if ( *((_WORD *)this + 76) <= 1u || a2 >= *(_QWORD *)(*((_QWORD *)this + 16) + 8LL * (*(unsigned __int16 *)Src - 2)) )
  {
    v4 = *(unsigned __int16 *)Src;
    if ( v4 < (__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 3
      && a2 >= *(_QWORD *)(*((_QWORD *)this + 16) + 8 * v4) )
    {
      return 1;
    }
  }
  else
  {
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v12,
      L"TriggerBufferMonitor_RecoverAtTriggerBuffer_0",
      0x400000000000LL,
      0,
      0,
      0,
      0);
    v12 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    v7 = (__int64)L"Index";
    v8 = 5LL;
    JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v7, 0xF6u, 2u, Src);
    v7 = (__int64)L"Threshold";
    v8 = 9LL;
    JsonBuilder::AddValue(
      (void **)v13,
      &v10,
      0,
      (__int64)v14,
      (char **)&v7,
      0xF6u,
      8u,
      (char *)(*((_QWORD *)this + 16) + 8LL * (*(unsigned __int16 *)Src - 2)));
    v7 = (__int64)L"TriggerCount";
    v8 = 12LL;
    JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v7, 0xF6u, 8u, (char *)&v9);
    v6 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
           (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v12,
           1);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x44,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
        (const char *)(unsigned int)v6);
    --*(_WORD *)Src;
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v12);
  }
  return 0;
}
