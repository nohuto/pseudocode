/*
 * XREFs of ??0CRunExeWithArgsAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800F98A0
 * Callers:
 *     ??$make_shared@VCRunExeWithArgsAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCRunExeWithArgsAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DC3B8 (--$make_shared@VCRunExeWithArgsAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCRunE.c)
 * Callees:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x1800FB610 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CRunExeWithArgsAction *__fastcall Microsoft::Diagnostics::CRunExeWithArgsAction::CRunExeWithArgsAction(
        Microsoft::Diagnostics::CRunExeWithArgsAction *this,
        char a2)
{
  *((_BYTE *)this + 8) = a2;
  *((_DWORD *)this + 3) = 128;
  *((_QWORD *)this + 5) = 7LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 13) = 7LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_WORD *)this + 40) = 0;
  *((_BYTE *)this + 112) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CRunExeWithArgsAction::`vftable';
  *((_QWORD *)this + 18) = 7LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_WORD *)this + 60) = 0;
  *((_QWORD *)this + 22) = 7LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_WORD *)this + 76) = 0;
  *((_QWORD *)this + 23) = 600000LL;
  if ( !Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionsPopulated )
    Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions();
  return this;
}
