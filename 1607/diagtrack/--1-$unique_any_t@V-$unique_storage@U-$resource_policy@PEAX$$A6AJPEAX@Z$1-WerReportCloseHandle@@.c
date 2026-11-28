/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A8C54
 * Callers:
 *     _Microsoft::Diagnostics::CWERLoggerBase::CreateReport_::_1_::dtor$0 @ 0x1800A93B1 (_Microsoft--Diagnostics--CWERLoggerBase--CreateReport_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor$3 @ 0x1800A9BC2 (_Microsoft--Diagnostics--CWERLoggerBase--SendDatabaseCorruptionReport_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CWERLoggerBase::SendReport_::_1_::dtor$3 @ 0x1800AA04F (_Microsoft--Diagnostics--CWERLoggerBase--SendReport_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTriggerBufferMonitor::CreateWatsonUtcProviderThrottledReport_::_1_::dtor$8 @ 0x180114D55 (_Microsoft--Diagnostics--CTriggerBufferMonitor--CreateWatsonUtcProviderThrottledRep_ea_180114D55.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return WerReportCloseHandle(v1);
  return result;
}
