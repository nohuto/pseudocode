/*
 * XREFs of ??$make_unique@VCMetadataEngine@Diagnostics@Microsoft@@_N@std@@YA?AV?$unique_ptr@VCMetadataEngine@Diagnostics@Microsoft@@U?$default_delete@VCMetadataEngine@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x1800E2B80
 * Callers:
 *     ?InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5234 (-InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CMetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800575F0 (--0CMetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CMetadataEngine **__fastcall std::make_unique<Microsoft::Diagnostics::CMetadataEngine,bool>(
        Microsoft::Diagnostics::CMetadataEngine **a1,
        _BYTE *a2)
{
  __int64 v4; // rdx
  bool v5; // r8
  Microsoft::Diagnostics::CMetadataEngine *v7; // [rsp+40h] [rbp+8h]

  v7 = (Microsoft::Diagnostics::CMetadataEngine *)operator new(0x150uLL);
  LOBYTE(v4) = *a2;
  *a1 = Microsoft::Diagnostics::CMetadataEngine::CMetadataEngine(v7, v4, v5);
  return a1;
}
