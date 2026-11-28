/*
 * XREFs of ??$make_unique@VCFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCFileInfoFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCFileInfoFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180135324
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180135610 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CFileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013B9D0 (--0CFileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CFileInfoFilterDef,>(_QWORD *a1)
{
  Microsoft::Diagnostics::CFileInfoFilterDef *v2; // rax

  v2 = (Microsoft::Diagnostics::CFileInfoFilterDef *)operator new(0x98uLL);
  *a1 = Microsoft::Diagnostics::CFileInfoFilterDef::CFileInfoFilterDef(v2);
  return a1;
}
