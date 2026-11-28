/*
 * XREFs of ??$make_shared@VCRunExeWithArgsAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCRunExeWithArgsAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DC3B8
 * Callers:
 *     ?CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x180073B30 (-CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIAction@Diagnostic.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??0CRunExeWithArgsAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800F98A0 (--0CRunExeWithArgsAction@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CRunExeWithArgsAction,bool &>(_QWORD *a1, bool *a2)
{
  _DWORD *v4; // rbx

  v4 = operator new(0xD0uLL);
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>::`vftable';
    if ( v4 != (_DWORD *)-16LL )
      Microsoft::Diagnostics::CRunExeWithArgsAction::CRunExeWithArgsAction(
        (Microsoft::Diagnostics::CRunExeWithArgsAction *)(v4 + 4),
        *a2);
  }
  else
  {
    v4 = 0LL;
  }
  a1[1] = v4;
  *a1 = v4 + 4;
  return a1;
}
