/*
 * XREFs of ??$make_unique@VCMetadataEngine@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCMetadataEngine@Diagnostics@Microsoft@@U?$default_delete@VCMetadataEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180055B60
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CMetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800575F0 (--0CMetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CMetadataEngine,>(_QWORD *a1)
{
  Microsoft::Diagnostics::CMetadataEngine *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CMetadataEngine *)operator new(0x150uLL);
  *a1 = Microsoft::Diagnostics::CMetadataEngine::CMetadataEngine(v3, 0);
  return a1;
}
