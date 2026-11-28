/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007B6B8
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::InitializeWpr_::_1_::dtor$2 @ 0x180055C77 (_Microsoft--Diagnostics--CTracer--InitializeWpr_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::dtor$3 @ 0x180055CE6 (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CCensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$2 @ 0x180055D82 (_Microsoft--Diagnostics--CCensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CCensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$3 @ 0x180055D8E (_Microsoft--Diagnostics--CCensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CCensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$7 @ 0x180055DBE (_Microsoft--Diagnostics--CCensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$7.c)
 *     _wil::make_bstr_::_1_::dtor$0 @ 0x180055DE6 (_wil--make_bstr_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::dtor$0 @ 0x1800FAAD0 (_Microsoft--Diagnostics--TraceMergeTextClientHandler--GetNGenPdbsPath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::dtor$2 @ 0x1800FAADC (_Microsoft--Diagnostics--TraceMergeTextClientHandler--GetNGenPdbsPath_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTracer::GetTraceBufferSizeBytes_::_1_::dtor$2 @ 0x1800FACD8 (_Microsoft--Diagnostics--CTracer--GetTraceBufferSizeBytes_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$3 @ 0x1800FB1A1 (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$4 @ 0x1800FB1AD (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$9 @ 0x1800FB1DD (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CTracer::SetTemporaryFilePath_::_1_::dtor$1 @ 0x1800FB2F9 (_Microsoft--Diagnostics--CTracer--SetTemporaryFilePath_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTracer::StartTracingImpl_::_1_::dtor$3 @ 0x1800FB96E (_Microsoft--Diagnostics--CTracer--StartTracingImpl_--_1_--dtor$3.c)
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
