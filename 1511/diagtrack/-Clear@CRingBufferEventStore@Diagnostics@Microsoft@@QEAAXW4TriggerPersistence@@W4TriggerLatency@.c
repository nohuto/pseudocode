/*
 * XREFs of ?Clear@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D09CC
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E834 (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence@@W4TriggerLatency@@V?$function@$$A6AXW4TriggerPersistence@@W4TriggerLatency@@@Z@std@@@Z @ 0x1800406F4 (-DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::Clear(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rdx
  _QWORD v4[6]; // [rsp+38h] [rbp-30h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  Microsoft::Diagnostics::CBlackBox::LogEvent((__int64)&xmmword_180176B80, 4, 0xFFFF, 0LL, 0LL);
  v4[0] = &std::_Func_impl<std::_Callable_obj<_lambda_3acd0a05704fb2cc13ad889fcef171f6_,0>,std::allocator<std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v4[1] = a1;
  v4[3] = v4;
  LOBYTE(v3) = -1;
  Microsoft::Diagnostics::CRingBufferEventStore::DoForApplicableRingBuffers(0, v3, (__int64)v4);
  LeaveCriticalSection(v2);
}
