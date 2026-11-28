/*
 * XREFs of ??0CRunExeWithArgsActionDef@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180192994
 * Callers:
 *     ??$make_unique@VCRunExeWithArgsActionDef@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$unique_ptr@VCRunExeWithArgsActionDef@Diagnostics@Microsoft@@U?$default_delete@VCRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x180133224 (--$make_unique@VCRunExeWithArgsActionDef@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$unique_ptr@VCR.c)
 * Callees:
 *     ?PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x180193854 (-PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CRunExeWithArgsActionDef *__fastcall Microsoft::Diagnostics::CRunExeWithArgsActionDef::CRunExeWithArgsActionDef(
        Microsoft::Diagnostics::CRunExeWithArgsActionDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  *((_BYTE *)this + 8) = a2;
  *((_DWORD *)this + 3) = 128;
  *((GUID *)this + 1) = GUID_NULL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 7LL;
  *((_WORD *)this + 16) = 0;
  *((_BYTE *)this + 64) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CRunExeWithArgsActionDef::`vftable';
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 7LL;
  *((_WORD *)this + 36) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 7LL;
  *((_WORD *)this + 52) = 0;
  *((_QWORD *)this + 17) = 600000LL;
  if ( !Microsoft::Diagnostics::CRunExeWithArgsActionDef::m_permissionsPopulated )
    Microsoft::Diagnostics::CRunExeWithArgsActionDef::PopulatePermissions();
  return this;
}
