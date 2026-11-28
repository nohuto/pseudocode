/*
 * XREFs of ?GetEventBufferByType@CRingBuffer@Diagnostics@Microsoft@@AEAAPEAVCAsimovEventBuffer@23@W4StorageBufferType@@@Z @ 0x1800CAC34
 * Callers:
 *     ?GetIdentityMapping@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@W4StorageBufferType@@W4TriggerPersistence@@W4TriggerLatency@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@4@Z @ 0x1800C9E64 (-GetIdentityMapping@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@W.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::GetEventBufferByType(
        __int64 a1,
        char a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  for ( result = *(_QWORD *)(a1 + 80); result != *(_QWORD *)(a1 + 88) && *(_BYTE *)(result + 160) != a2; result += 200LL )
    ;
  if ( result == *(_QWORD *)(a1 + 88) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xEC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\RingBuffer.h",
      a4);
    __debugbreak();
  }
  return result;
}
