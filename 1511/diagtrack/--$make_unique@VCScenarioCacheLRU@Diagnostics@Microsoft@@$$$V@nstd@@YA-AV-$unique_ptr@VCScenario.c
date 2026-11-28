/*
 * XREFs of ??$make_unique@VCScenarioCacheLRU@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCScenarioCacheLRU@Diagnostics@Microsoft@@U?$default_delete@VCScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18000912C
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000ABC0 (--0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CScenarioCacheLRU,>(__int64 *a1)
{
  __int64 v2; // rbx
  Microsoft::Diagnostics::CScenarioCacheLRU *v3; // rax

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CScenarioCacheLRU *)operator new(0xD8uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU(v3);
  *a1 = v2;
  return a1;
}
