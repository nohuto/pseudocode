/*
 * XREFs of ?GetRingBufferTypeFromPersistenceAndLatency@CRingBufferEventStore@Diagnostics@Microsoft@@SA?AW4RingBufferType@23@W4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D0F88
 * Callers:
 *     ?GetIdentityMapping@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@W4StorageBufferType@@W4TriggerPersistence@@W4TriggerLatency@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@4@Z @ 0x1800C9E64 (-GetIdentityMapping@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@W.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::GetRingBufferTypeFromPersistenceAndLatency(
        char a1,
        char a2)
{
  int v3; // [rsp+20h] [rbp-8h]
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
      (void *)0x351,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
      (const char *)0x8000FFFFLL,
      v3);
    __debugbreak();
  }
  if ( a2 == 1 )
    return 2LL;
  if ( a2 != 2 )
    goto LABEL_10;
  return 3LL;
}
