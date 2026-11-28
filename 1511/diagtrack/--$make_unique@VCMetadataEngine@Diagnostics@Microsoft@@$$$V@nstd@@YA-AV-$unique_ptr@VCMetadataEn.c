/*
 * XREFs of ??$make_unique@VCMetadataEngine@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCMetadataEngine@Diagnostics@Microsoft@@U?$default_delete@VCMetadataEngine@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18006A880
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180069C74 (--0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CMetadataEngine **__fastcall nstd::make_unique<Microsoft::Diagnostics::CMetadataEngine,>(
        Microsoft::Diagnostics::CMetadataEngine **a1)
{
  Microsoft::Diagnostics::CMetadataEngine *v2; // rbx
  Microsoft::Diagnostics::CMetadataEngine *v3; // rax

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CMetadataEngine *)operator new(0x110uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CMetadataEngine::CMetadataEngine(v3);
  *a1 = v2;
  return a1;
}
