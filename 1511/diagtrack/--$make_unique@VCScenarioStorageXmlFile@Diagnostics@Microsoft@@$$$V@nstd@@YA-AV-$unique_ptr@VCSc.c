/*
 * XREFs of ??$make_unique@VCScenarioStorageXmlFile@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCScenarioStorageXmlFile@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStorageXmlFile@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180085B50
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CScenarioStorageXmlFile@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180085BA8 (--0CScenarioStorageXmlFile@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CScenarioStorageXmlFile,>(__int64 *a1)
{
  __int64 v2; // rbx
  Microsoft::Diagnostics::CScenarioStorageXmlFile *v3; // rax
  bool v4; // dl

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CScenarioStorageXmlFile *)operator new(0x48uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CScenarioStorageXmlFile::CScenarioStorageXmlFile(v3, v4);
  *a1 = v2;
  return a1;
}
