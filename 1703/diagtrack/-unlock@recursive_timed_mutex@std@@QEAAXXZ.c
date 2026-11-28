/*
 * XREFs of ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800FC0EC
 * Callers:
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800F6214 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?DownloadLatestSettings@CUtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800F6CA4 (-DownloadLatestSettings@CUtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z.c)
 *     ?DownloadLatestSettingsForNamespace@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800F6E58 (-DownloadLatestSettingsForNamespace@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800F6F48 (-DownloadLatestSettingsForNamespaceAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z.c)
 *     ?EscalateScenario@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3@Z @ 0x1800F73AC (-EscalateScenario@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@.c)
 *     ?EscalateScenarioAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3@Z @ 0x1800F7780 (-EscalateScenarioAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMA.c)
 *     ?ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800F86C8 (-ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 *     ?GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800F8D10 (-GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002.c)
 *     ?IsEscalationRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800F9A14 (-IsEscalationRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?IsScenarioActive@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800F9B98 (-IsScenarioActive@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@.c)
 *     ?IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0004@@@Z @ 0x1800F9D30 (-IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagD.c)
 *     ?ReloadSettings@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800FA4E8 (-ReloadSettings@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::recursive_timed_mutex::unlock(char *this)
{
  char v2; // di
  int v3; // eax
  int v5; // eax
  int v6; // eax

  v2 = 0;
  v3 = _Mtx_lock((_Mtx_t)this);
  if ( v3 )
    std::_Throw_C_error(v3);
  if ( (*((_DWORD *)this + 38))-- == 1 )
  {
    v2 = 1;
    *((_DWORD *)this + 39) = 0;
  }
  v5 = _Mtx_unlock((_Mtx_t)this);
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( v2 )
  {
    v6 = _Cnd_signal((_Cnd_t)(this + 80));
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
