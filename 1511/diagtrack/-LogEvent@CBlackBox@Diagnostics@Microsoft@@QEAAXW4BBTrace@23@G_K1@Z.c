/*
 * XREFs of ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E834
 * Callers:
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18001DDA0 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001DF6C (-FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x18001E098 (-GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadR.c)
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18001F48C (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?Clear@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D09CC (-Clear@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@W4TriggerLatency@.c)
 * Callees:
 *     ?Add@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUTraceEventData@CBlackBox@23@@Z @ 0x1800BD7C8 (-Add@-$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEA.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CBlackBox::LogEvent(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rax
  _QWORD *v6; // rcx
  __int64 result; // rax
  _WORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+24h] [rbp-24h]
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  v5 = *(_QWORD *)(a1 + 40);
  v6 = (_QWORD *)(a1 + 32);
  result = v5 - *v6;
  if ( (result & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
  {
    v10 = a4;
    v9 = 0;
    v8[0] = a2;
    v11 = a5;
    v8[1] = a3;
    return Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::Add(v6, v8);
  }
  return result;
}
