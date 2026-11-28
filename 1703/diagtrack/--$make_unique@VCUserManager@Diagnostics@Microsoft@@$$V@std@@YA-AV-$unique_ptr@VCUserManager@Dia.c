/*
 * XREFs of ??$make_unique@VCUserManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCUserManager@Diagnostics@Microsoft@@U?$default_delete@VCUserManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007789C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003EECC (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CUserManager **__fastcall std::make_unique<Microsoft::Diagnostics::CUserManager,>(
        Microsoft::Diagnostics::CUserManager **a1)
{
  Microsoft::Diagnostics::CUserManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CUserManager *)operator new(0x1A8uLL);
  *a1 = Microsoft::Diagnostics::CUserManager::CUserManager(v3);
  return a1;
}
