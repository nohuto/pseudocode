/*
 * XREFs of ??$make_shared@VCSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DC5DC
 * Callers:
 *     ?CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x180073B30 (-CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIAction@Diagnostic.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEA_N@?$_Ref_count_obj@VCSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@@std@@QEAA@AEA_N@Z @ 0x1800DBBA8 (--$-0AEA_N@-$_Ref_count_obj@VCSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@@std@@QEAA@AEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CSnapAlwaysOnTraceAction,bool &>(_QWORD *a1, _BYTE *a2)
{
  __int64 v4; // rbx
  void *v5; // rax

  v4 = 0LL;
  v5 = operator new(0x88uLL);
  if ( v5 )
    v4 = std::_Ref_count_obj<Microsoft::Diagnostics::CSnapAlwaysOnTraceAction>::_Ref_count_obj<Microsoft::Diagnostics::CSnapAlwaysOnTraceAction>(
           (__int64)v5,
           a2);
  a1[1] = v4;
  *a1 = v4 + 16;
  return a1;
}
