/*
 * XREFs of ??$make_shared@VCToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800E0000
 * Callers:
 *     ?Create@IAction@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@PEBG_N@Z @ 0x1800E02C4 (-Create@IAction@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@P.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18012F788 (--0CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 */

Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction **__fastcall std::make_shared<Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction,bool &>(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction **a1,
        bool *a2)
{
  _DWORD *v4; // r9
  Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *v5; // rcx
  Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction **result; // rax

  v4 = operator new(0xE0uLL);
  v4[2] = 1;
  v5 = (Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *)(v4 + 4);
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction>::`vftable';
  if ( v4 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::CToggleTraceWithCustomFilterAction(v5, *a2);
  a1[1] = (Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *)v4;
  result = a1;
  *a1 = v5;
  return result;
}
