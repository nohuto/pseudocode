/*
 * XREFs of ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@V123@@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@$$QEAVCSettingsEndpoint@Diagnostics@Microsoft@@@Z @ 0x180037E2C
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18001EEBC (--0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::CSettingsEndpoint,Microsoft::Diagnostics::CSettingsEndpoint>(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax

  v4 = operator new(0xA8uLL);
  *a1 = Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint((__int64)v4, a2);
  return a1;
}
