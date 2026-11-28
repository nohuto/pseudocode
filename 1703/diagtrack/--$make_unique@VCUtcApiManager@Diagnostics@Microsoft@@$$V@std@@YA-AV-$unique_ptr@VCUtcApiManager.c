/*
 * XREFs of ??$make_unique@VCUtcApiManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCUtcApiManager@Diagnostics@Microsoft@@U?$default_delete@VCUtcApiManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007765C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059CB0 (--0CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CUtcApiManager **__fastcall std::make_unique<Microsoft::Diagnostics::CUtcApiManager,>(
        Microsoft::Diagnostics::CUtcApiManager **a1)
{
  Microsoft::Diagnostics::CUtcApiManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CUtcApiManager *)operator new(0x1C0uLL);
  *a1 = Microsoft::Diagnostics::CUtcApiManager::CUtcApiManager(v3);
  return a1;
}
