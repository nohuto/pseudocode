/*
 * XREFs of _Microsoft::Diagnostics::CTriggerListener::StartConsumerThreads_::_1_::catch$19 @ 0x18008D5C7
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CTriggerListener::StartConsumerThreads_::_1_::catch_19(__int64 a1, __int64 a2)
{
  wil *v3; // rcx
  int v4; // eax

  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    a2 + 160,
    L"TriggerListener_FailedToStartConsumerThread_0",
    0x400000000000LL,
    0,
    0,
    0,
    0);
  *(_QWORD *)(a2 + 160) = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
  *(_DWORD *)(a2 + 72) = wil::ResultFromCaughtException(v3);
  *(_QWORD *)(a2 + 112) = L"ErrorCode";
  *(_QWORD *)(a2 + 120) = 9LL;
  JsonBuilder::AddValue(
    (void **)(a2 + 168),
    (_OWORD *)(a2 + 136),
    0,
    a2 + 432,
    (char **)(a2 + 112),
    0xF7u,
    4u,
    (char *)(a2 + 72));
  v4 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
         (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)(a2 + 160),
         1);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      *(wil::details::in1diag3 **)(a2 + 584),
      (void *)0x70,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)(a2 + 160));
  return &loc_1800A5F64;
}
