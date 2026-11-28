/*
 * XREFs of ??$make_unique@VCMetadataEngine@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCMetadataEngine@Diagnostics@Microsoft@@U?$default_delete@VCMetadataEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FEF4
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180004948 (--0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CMetadataEngine **__fastcall std::make_unique<Microsoft::Diagnostics::CMetadataEngine,>(
        Microsoft::Diagnostics::CMetadataEngine **a1)
{
  __int64 v2; // rdx
  bool v3; // r8
  Microsoft::Diagnostics::CMetadataEngine *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::CMetadataEngine *)operator new(0xF0uLL);
  *a1 = Microsoft::Diagnostics::CMetadataEngine::CMetadataEngine(v5, v2, v3);
  return a1;
}
