/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18010E514
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$4 @ 0x18010EEF3 (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Tracer::ConfigureHeapSnapshot_::_1_::dtor$2 @ 0x18010F200 (_Microsoft--Diagnostics--Tracer--ConfigureHeapSnapshot_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::dtor$0 @ 0x18010F3E9 (_Microsoft--Diagnostics--TraceMergeTextClientHandler--GetNGenPdbsPath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::dtor$2 @ 0x18010F3F5 (_Microsoft--Diagnostics--TraceMergeTextClientHandler--GetNGenPdbsPath_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::GetTraceBufferSizeBytes_::_1_::dtor$3 @ 0x18010F646 (_Microsoft--Diagnostics--Tracer--GetTraceBufferSizeBytes_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Tracer::InitializeWpr_::_1_::dtor$2 @ 0x18010F86D (_Microsoft--Diagnostics--Tracer--InitializeWpr_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::MergeShutdownTrace_::_1_::dtor$2 @ 0x18010FAFE (_Microsoft--Diagnostics--Tracer--MergeShutdownTrace_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::MergeShutdownTrace_::_1_::dtor$4 @ 0x18010FB16 (_Microsoft--Diagnostics--Tracer--MergeShutdownTrace_--_1_--dtor$4.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18010FCD4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$5 @ 0x1801104C5 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$10 @ 0x1801104F5 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$11 @ 0x180110501 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::Tracer::SetTemporaryFilePath_::_1_::dtor$1 @ 0x180110652 (_Microsoft--Diagnostics--Tracer--SetTemporaryFilePath_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Tracer::StartTracingImpl_::_1_::dtor$4 @ 0x180110F38 (_Microsoft--Diagnostics--Tracer--StartTracingImpl_--_1_--dtor$4.c)
 *     _wil::make_bstr_::_1_::dtor$0 @ 0x180111269 (_wil--make_bstr_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$2 @ 0x180173A79 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$3 @ 0x180173A85 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$7 @ 0x180173AB5 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::ResolveContainerId_::_1_::dtor$2 @ 0x1801AB1D5 (_Microsoft--Diagnostics--RunExeHelperDef--ResolveContainerId_--_1_--dtor$2.c)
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
