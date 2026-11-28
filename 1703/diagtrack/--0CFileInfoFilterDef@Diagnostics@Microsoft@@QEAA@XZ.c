/*
 * XREFs of ??0CFileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013B9D0
 * Callers:
 *     ??$make_unique@VCFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCFileInfoFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCFileInfoFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180135324 (--$make_unique@VCFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCFileInfoF.c)
 *     ??$make_unique@VCPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCPicFileInfoFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCPicFileInfoFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180135350 (--$make_unique@VCPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCPicFil.c)
 * Callees:
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18013B9A4 (--0-$unordered_set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$basi.c)
 */

Microsoft::Diagnostics::CFileInfoFilterDef *__fastcall Microsoft::Diagnostics::CFileInfoFilterDef::CFileInfoFilterDef(
        Microsoft::Diagnostics::CFileInfoFilterDef *this)
{
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 7LL;
  *((_WORD *)this + 4) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CFileInfoFilterDef::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 7LL;
  *((_WORD *)this + 20) = 0;
  std::unordered_set<std::wstring>::unordered_set<std::wstring>((__int64)this + 72);
  return this;
}
