/*
 * XREFs of ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@V123@@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@$$QEAVCSettingsEndpoint@Diagnostics@Microsoft@@@Z @ 0x1800074EC
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800078DC (--0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CSettingsEndpoint,Microsoft::Diagnostics::CSettingsEndpoint>(
        _QWORD *a1,
        __int64 a2)
{
  void *v4; // rax

  v4 = operator new(0xA8uLL);
  *a1 = Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint(v4, a2);
  return a1;
}
