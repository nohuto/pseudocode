/*
 * XREFs of ??$make_shared@VCRunExeWithArgsAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCRunExeWithArgsAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF990
 * Callers:
 *     ?Create@IAction@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@PEBG_N@Z @ 0x1800E02C4 (-Create@IAction@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@P.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0CRunExeWithArgsAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180138460 (--0CRunExeWithArgsAction@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CRunExeWithArgsAction,bool &>(_QWORD *a1, bool *a2)
{
  _DWORD *v4; // rdi

  v4 = operator new(0xA0uLL);
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CRunExeWithArgsAction>::`vftable';
  if ( v4 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::CRunExeWithArgsAction::CRunExeWithArgsAction(
      (Microsoft::Diagnostics::CRunExeWithArgsAction *)(v4 + 4),
      *a2);
  a1[1] = v4;
  *a1 = v4 + 4;
  return a1;
}
