/*
 * XREFs of ??1?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180045F50
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$9 @ 0x180045CE0 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::_AsimovSharedPartAState_::_1_::dtor$9 @ 0x1800461A6 (_Microsoft--Diagnostics--AsimovSharedPartAState--_AsimovSharedPartAState_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties_::_1_::dtor$1 @ 0x180137FFB (_Microsoft--Diagnostics--ETWTriggerInst--RecordEventBodyProperties_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
