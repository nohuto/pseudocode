/*
 * XREFs of ??1?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800BFD14
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::StartFileBackedShutdownLogger_::_1_::dtor$1 @ 0x1800911A5 (_Microsoft--Diagnostics--CETWConsumer--StartFileBackedShutdownLogger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::dtor$6 @ 0x1800912E7 (_Microsoft--Diagnostics--CTriggerListener--StartProcessingTriggers_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetForwarders_::_1_::dtor$1 @ 0x18009135C (_Microsoft--Diagnostics--CScenarioManager--GetForwarders_--_1_--dtor$1.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@0@Z @ 0x180028B84 (-_Destroy@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
        __int64 a1)
{
  if ( *(_QWORD *)a1 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Destroy(
      a1,
      *(volatile signed __int32 ***)a1,
      *(volatile signed __int32 ***)(a1 + 8));
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
