/*
 * XREFs of ??$make_unique@VCAsimovUploader@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAsimovUploader@Diagnostics@Microsoft@@U?$default_delete@VCAsimovUploader@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007785C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CAsimovUploader **__fastcall std::make_unique<Microsoft::Diagnostics::CAsimovUploader,>(
        Microsoft::Diagnostics::CAsimovUploader **a1)
{
  Microsoft::Diagnostics::CAsimovUploader *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CAsimovUploader *)operator new(0x2500uLL);
  *a1 = Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader(v3);
  return a1;
}
