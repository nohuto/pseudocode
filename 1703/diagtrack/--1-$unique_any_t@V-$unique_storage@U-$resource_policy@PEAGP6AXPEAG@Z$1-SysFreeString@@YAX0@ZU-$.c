/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C87A0
 * Callers:
 *     _Microsoft::Diagnostics::CCensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$2 @ 0x180089176 (_Microsoft--Diagnostics--CCensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CCensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$3 @ 0x180089182 (_Microsoft--Diagnostics--CCensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CCensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$7 @ 0x1800891B2 (_Microsoft--Diagnostics--CCensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$7.c)
 *     _wil::make_bstr_::_1_::dtor$0 @ 0x1800891F7 (_wil--make_bstr_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTracer::InitializeWpr_::_1_::dtor$2 @ 0x18008A552 (_Microsoft--Diagnostics--CTracer--InitializeWpr_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::dtor$3 @ 0x18008A5B8 (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::dtor$0 @ 0x180151D99 (_Microsoft--Diagnostics--TraceMergeTextClientHandler--GetNGenPdbsPath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::dtor$2 @ 0x180151DA5 (_Microsoft--Diagnostics--TraceMergeTextClientHandler--GetNGenPdbsPath_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTracer::GetTraceBufferSizeBytes_::_1_::dtor$3 @ 0x180151FF6 (_Microsoft--Diagnostics--CTracer--GetTraceBufferSizeBytes_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTracer::MergeShutdownTrace_::_1_::dtor$3 @ 0x18015227F (_Microsoft--Diagnostics--CTracer--MergeShutdownTrace_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$3 @ 0x180152761 (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$4 @ 0x18015276D (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$9 @ 0x18015279D (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CTracer::SetTemporaryFilePath_::_1_::dtor$1 @ 0x1801528C8 (_Microsoft--Diagnostics--CTracer--SetTemporaryFilePath_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTracer::StartTracingImpl_::_1_::dtor$4 @ 0x180152FC1 (_Microsoft--Diagnostics--CTracer--StartTracingImpl_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(
        OLECHAR **a1)
{
  OLECHAR *v1; // rcx

  v1 = *a1;
  if ( v1 )
    SysFreeString(v1);
}
