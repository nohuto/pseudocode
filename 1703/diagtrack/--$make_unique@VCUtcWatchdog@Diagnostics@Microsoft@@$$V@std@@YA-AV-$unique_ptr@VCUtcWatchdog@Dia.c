/*
 * XREFs of ??$make_unique@VCUtcWatchdog@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCUtcWatchdog@Diagnostics@Microsoft@@U?$default_delete@VCUtcWatchdog@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800776DC
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CUtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D8DC (--0CUtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CUtcWatchdog **__fastcall std::make_unique<Microsoft::Diagnostics::CUtcWatchdog,>(
        Microsoft::Diagnostics::CUtcWatchdog **a1)
{
  Microsoft::Diagnostics::CUtcWatchdog *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CUtcWatchdog *)operator new(0x158uLL);
  *a1 = Microsoft::Diagnostics::CUtcWatchdog::CUtcWatchdog(v3);
  return a1;
}
