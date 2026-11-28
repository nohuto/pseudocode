/*
 * XREFs of ??$make_shared@VCGetProcessDumpAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCGetProcessDumpAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF770
 * Callers:
 *     ?Create@IAction@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@PEBG_N@Z @ 0x1800E02C4 (-Create@IAction@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@P.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEA_N@?$_Ref_count_obj@VCGetProcessDumpAction@Diagnostics@Microsoft@@@std@@QEAA@AEA_N@Z @ 0x1800DF10C (--$-0AEA_N@-$_Ref_count_obj@VCGetProcessDumpAction@Diagnostics@Microsoft@@@std@@QEAA@AEA_N@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CGetProcessDumpAction,bool &>(_QWORD *a1, char *a2)
{
  __int64 v4; // rax
  void *v6; // [rsp+40h] [rbp+8h]

  v6 = operator new(0xC0uLL);
  v4 = std::_Ref_count_obj<Microsoft::Diagnostics::CGetProcessDumpAction>::_Ref_count_obj<Microsoft::Diagnostics::CGetProcessDumpAction>(
         (__int64)v6,
         a2);
  a1[1] = v4;
  *a1 = v4 + 16;
  return a1;
}
