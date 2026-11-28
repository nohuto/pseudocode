/*
 * XREFs of ??$make_unique@VCPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCPicFileInfoFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCPicFileInfoFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180135350
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180135610 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CFileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013B9D0 (--0CFileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CFileInfoFilterDef **__fastcall std::make_unique<Microsoft::Diagnostics::CPicFileInfoFilterDef,>(
        Microsoft::Diagnostics::CFileInfoFilterDef **a1)
{
  Microsoft::Diagnostics::CFileInfoFilterDef *v2; // rbx
  Microsoft::Diagnostics::CFileInfoFilterDef **result; // rax

  v2 = (Microsoft::Diagnostics::CFileInfoFilterDef *)operator new(0x98uLL);
  Microsoft::Diagnostics::CFileInfoFilterDef::CFileInfoFilterDef(v2);
  *(_QWORD *)v2 = &Microsoft::Diagnostics::CPicFileInfoFilterDef::`vftable';
  result = a1;
  *a1 = v2;
  return result;
}
