/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ @ 0x1800DA444
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::dtor$2 @ 0x18008DB23 (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTracer::CTracer_::_1_::dtor$1 @ 0x18008DC40 (_Microsoft--Diagnostics--CTracer--CTracer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTracer::CTracer_::_1_::dtor$5 @ 0x18008DC7C (_Microsoft--Diagnostics--CTracer--CTracer_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$1 @ 0x1800DA6E7 (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$2 @ 0x1800DA6F3 (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$3 @ 0x1800DA6FF (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTracer::StartTracingImpl_::_1_::dtor$2 @ 0x1800DADC2 (_Microsoft--Diagnostics--CTracer--StartTracingImpl_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
