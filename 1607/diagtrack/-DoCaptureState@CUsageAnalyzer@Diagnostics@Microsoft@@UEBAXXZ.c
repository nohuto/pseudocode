/*
 * XREFs of ?DoCaptureState@CUsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x18008FF90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??0mutex@std@@QEAA@XZ @ 0x180044764 (--0mutex@std@@QEAA@XZ.c)
 *     atexit @ 0x180050CFC (atexit.c)
 *     ?LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180090A14 (-LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180091000 (-LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::DoCaptureState(Microsoft::Diagnostics::CUsageAnalyzer *this)
{
  unsigned int v2; // eax
  unsigned int v3; // eax

  if ( *((_BYTE *)this + 256)
    && (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x400000000LL) != 0
    && (qword_1801CD868 & 0x400000000LL) == qword_1801CD868 )
  {
    if ( (dword_1801CF704 & 1) == 0 )
    {
      dword_1801CF704 |= 1u;
      std::mutex::mutex((std::mutex *)&unk_1801CF590);
      atexit(Microsoft::Diagnostics::CUsageAnalyzer::DoCaptureState_::_2_::_dynamic_atexit_destructor_for__etwSequenceMutex__);
    }
    v2 = _Mtx_lock((_Mtx_t)&unk_1801CF590);
    std::_Check_C_return(v2);
    Microsoft::Diagnostics::CUsageAnalyzer::LogAsimovReportToEtw((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this - 192));
    Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportToEtw((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this - 192));
    v3 = _Mtx_unlock((_Mtx_t)&unk_1801CF590);
    std::_Check_C_return(v3);
  }
}
