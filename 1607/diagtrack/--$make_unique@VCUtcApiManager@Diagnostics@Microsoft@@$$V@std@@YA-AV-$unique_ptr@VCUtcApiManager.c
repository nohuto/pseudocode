/*
 * XREFs of ??$make_unique@VCUtcApiManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCUtcApiManager@Diagnostics@Microsoft@@U?$default_delete@VCUtcApiManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180044074
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004450C (--0CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CUtcApiManager,>(_QWORD *a1)
{
  Microsoft::Diagnostics::CUtcApiManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CUtcApiManager *)operator new(0x1B0uLL);
  *a1 = Microsoft::Diagnostics::CUtcApiManager::CUtcApiManager(v3);
  return a1;
}
