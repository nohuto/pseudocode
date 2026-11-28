/*
 * XREFs of ??0CDatabase@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086BE8
 * Callers:
 *     ??$make_unique@VCDatabase@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCDatabase@Diagnostics@Microsoft@@U?$default_delete@VCDatabase@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180086B90 (--$make_unique@VCDatabase@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCDatabase@Diagnos.c)
 * Callees:
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@3@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800B7C4C (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$HandleT@URegistryKeyTraits@@@Wrappe.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CDatabase *__fastcall Microsoft::Diagnostics::CDatabase::CDatabase(
        Microsoft::Diagnostics::CDatabase *this)
{
  int RegistryKey; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  RegistryKey = Microsoft::Diagnostics::Utils::CreateRegistryKey(L"%DiagtrackRegistryRoot%\\Scenarios");
  if ( RegistryKey < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1A,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
      (const char *)(unsigned int)RegistryKey,
      -2);
    JUMPOUT(0x1800B6772LL);
  }
  return this;
}
