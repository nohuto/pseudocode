/*
 * XREFs of ??0CSinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013F6C4
 * Callers:
 *     ??$make_unique@VCSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSinglePropertyFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCSinglePropertyFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801354D8 (--$make_unique@VCSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCSin.c)
 * Callees:
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18013B9A4 (--0-$unordered_set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$basi.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::CSinglePropertyFilterDef *__fastcall Microsoft::Diagnostics::CSinglePropertyFilterDef::CSinglePropertyFilterDef(
        Microsoft::Diagnostics::CSinglePropertyFilterDef *this)
{
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 7LL;
  *((_WORD *)this + 4) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CSinglePropertyFilterDef::`vftable';
  *((_WORD *)this + 20) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 7LL;
  *((_WORD *)this + 24) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 7LL;
  *((_WORD *)this + 56) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 7LL;
  *((_WORD *)this + 76) = 0;
  *((_DWORD *)this + 46) = 0;
  std::unordered_set<std::wstring>::unordered_set<std::wstring>((__int64)this + 192);
  return this;
}
