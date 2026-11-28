/*
 * XREFs of ?GetRingBufferTypeFromPersistenceAndLatency@RingBufferEventStore@Diagnostics@Microsoft@@SA?AW4RingBufferType@23@W4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18003989C
 * Callers:
 *     ?AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180038444 (-AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?GetIdentityMapping@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4UserIdentityType@23@W4StorageBufferType@@W4TriggerPersistence@@W4TriggerLatency@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180039550 (-GetIdentityMapping@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4UserIdentityType@23@W4St.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RingBufferEventStore::GetRingBufferTypeFromPersistenceAndLatency(
        char a1,
        char a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    if ( a1 == 1 )
      return 1LL;
    if ( !a1 )
      return 0LL;
LABEL_10:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x346,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
      (const char *)0x8000FFFFLL);
    __debugbreak();
  }
  if ( a2 == 1 )
    return 2LL;
  if ( a2 != 2 )
    goto LABEL_10;
  return 3LL;
}
