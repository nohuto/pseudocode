/*
 * XREFs of ?GetEventBufferByType@RingBuffer@Diagnostics@Microsoft@@AEAAPEAVAsimovEventBuffer@23@W4StorageBufferType@@@Z @ 0x18004097C
 * Callers:
 *     ?GetIdentityMapping@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4UserIdentityType@23@W4StorageBufferType@@W4TriggerPersistence@@W4TriggerLatency@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180039550 (-GetIdentityMapping@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4UserIdentityType@23@W4St.c)
 *     ?Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800421C0 (-Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$un.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RingBuffer::GetEventBufferByType(
        __int64 a1,
        char a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  for ( result = *(_QWORD *)(a1 + 80); result != *(_QWORD *)(a1 + 88) && *(_BYTE *)(result + 112) != a2; result += 152LL )
    ;
  if ( result == *(_QWORD *)(a1 + 88) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      224LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\RingBuffer.h",
      a4);
    __debugbreak();
  }
  return result;
}
