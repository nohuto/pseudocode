/*
 * XREFs of ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D5FC0
 * Callers:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012C30 (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV-$basi.c)
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18001DDA0 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x18001E098 (-GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadR.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18003FC84 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?ExitCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087844 (-ExitCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_3acd0a05704fb2cc13ad889fcef171f6_@@$0A@@std@@V?$allocator@V?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@@2@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@2@U62@U62@U62@U62@@std@@UEAAX$$QEAW4TriggerPersistence@@$$QEAW4TriggerLatency@@@Z @ 0x1800D0AE0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_3acd0a05704fb2cc13ad889fcef171f6_@@$0A@@std@@V-.c)
 *     ?EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D6038 (-EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CRingBuffer::Clear(Microsoft::Diagnostics::CRingBuffer *this)
{
  **((_QWORD **)this + 6) = 0x3353454252435455LL;
  GetSystemTimeAsFileTime((LPFILETIME)(*((_QWORD *)this + 6) + 8LL));
  *(_DWORD *)(*((_QWORD *)this + 6) + 16LL) = 0;
  *(_DWORD *)(*((_QWORD *)this + 6) + 20LL) = 0;
  *(_DWORD *)(*((_QWORD *)this + 6) + 24LL) = 0;
  *(_QWORD *)(*((_QWORD *)this + 6) + 28LL) = (unsigned int)(*((_DWORD *)this + 14) - 42);
  *(_DWORD *)(*((_QWORD *)this + 6) + 36LL) = 0;
  *(_BYTE *)(*((_QWORD *)this + 6) + 40LL) = 1;
  *(_BYTE *)(*((_QWORD *)this + 6) + 41LL) = 0;
}
