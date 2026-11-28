/*
 * XREFs of ??1?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800BE440
 * Callers:
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$4 @ 0x18008F03F (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess_::_1_::dtor$1 @ 0x1800E6169 (_Microsoft--Diagnostics--CGetProcessDumpAction--DumpProcess_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcessByName_::_1_::dtor$1 @ 0x1800E65A0 (_Microsoft--Diagnostics--CGetProcessDumpAction--DumpProcessByName_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::Execute_::_1_::dtor$0 @ 0x1800FABBB (_Microsoft--Diagnostics--CRunExeWithArgsAction--Execute_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::~HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>(
        __int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close(a1);
}
