/*
 * XREFs of ??1?$HandleT@UProcessTraceHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800DB150
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile_::_1_::dtor$1 @ 0x18008D656 (_Microsoft--Diagnostics--CETWConsumer--ProcessSingleETLFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$1 @ 0x180097300 (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::~HandleT<ProcessTraceHandleTraits>(
        __int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close(a1);
}
