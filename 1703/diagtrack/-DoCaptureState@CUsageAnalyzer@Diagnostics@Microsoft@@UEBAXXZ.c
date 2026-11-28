/*
 * XREFs of ?DoCaptureState@CUsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800DEC10
 * Callers:
 *     <none>
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1800195CC (TraceLoggingProviderEnabled.c)
 *     atexit @ 0x180078D38 (atexit.c)
 *     _Init_thread_footer @ 0x180079358 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800793B8 (_Init_thread_header.c)
 *     ?LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800DF8B8 (-LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800E0060 (-LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::DoCaptureState(Microsoft::Diagnostics::CUsageAnalyzer *this)
{
  int v2; // eax
  int v3; // eax

  if ( *((_BYTE *)this + 176) && TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 4u, 0x400000000uLL) )
  {
    if ( dword_18024C9F0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 12LL) )
    {
      Init_thread_header(&dword_18024C9F0);
      if ( dword_18024C9F0 == -1 )
      {
        _Mtx_init_in_situ((_Mtx_t)&unk_18024C800, 2);
        atexit(Microsoft::Diagnostics::CUsageAnalyzer::DoCaptureState_::_2_::_dynamic_atexit_destructor_for__etwSequenceMutex__);
        Init_thread_footer(&dword_18024C9F0);
      }
    }
    v2 = _Mtx_lock((_Mtx_t)&unk_18024C800);
    if ( v2 )
      std::_Throw_C_error(v2);
    Microsoft::Diagnostics::CUsageAnalyzer::LogAsimovReportToEtw((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this - 128));
    Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportToEtw((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this - 128));
    v3 = _Mtx_unlock((_Mtx_t)&unk_18024C800);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
}
