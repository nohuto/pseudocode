/*
 * XREFs of ??$make_unique@VCSevilleManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSevilleManager@Diagnostics@Microsoft@@U?$default_delete@VCSevilleManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FE64
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180009F74 (--0CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CSevilleManager **__fastcall std::make_unique<Microsoft::Diagnostics::CSevilleManager,>(
        Microsoft::Diagnostics::CSevilleManager **a1)
{
  Microsoft::Diagnostics::CSevilleManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CSevilleManager *)operator new(0x208uLL);
  *a1 = Microsoft::Diagnostics::CSevilleManager::CSevilleManager(v3);
  return a1;
}
