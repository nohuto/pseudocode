/*
 * XREFs of ??$make_unique@VCPrivacyKeyManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VCPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800737B0
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5234 (-InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CPrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180073984 (--0CPrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CPrivacyKeyManager,>(_QWORD *a1)
{
  Microsoft::Diagnostics::CPrivacyKeyManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CPrivacyKeyManager *)operator new(0x30uLL);
  *a1 = Microsoft::Diagnostics::CPrivacyKeyManager::CPrivacyKeyManager(v3);
  return a1;
}
