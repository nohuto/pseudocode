/*
 * XREFs of ??0CRunExeWithArgsAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180138460
 * Callers:
 *     ??$make_shared@VCRunExeWithArgsAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCRunExeWithArgsAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF990 (--$make_shared@VCRunExeWithArgsAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCRunE.c)
 * Callees:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x18013A408 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CRunExeWithArgsAction *__fastcall Microsoft::Diagnostics::CRunExeWithArgsAction::CRunExeWithArgsAction(
        Microsoft::Diagnostics::CRunExeWithArgsAction *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IAction::`vftable';
  *((_BYTE *)this + 8) = a2;
  *((_DWORD *)this + 3) = 128;
  *((GUID *)this + 1) = GUID_NULL;
  *((_QWORD *)this + 7) = 7LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 16) = 0;
  *((_BYTE *)this + 64) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CRunExeWithArgsAction::`vftable';
  *((_QWORD *)this + 12) = 7LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_WORD *)this + 36) = 0;
  *((_QWORD *)this + 16) = 7LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_WORD *)this + 52) = 0;
  *((_QWORD *)this + 17) = 600000LL;
  if ( !Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionsPopulated )
    Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions();
  return this;
}
