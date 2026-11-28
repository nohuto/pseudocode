/*
 * XREFs of ??$?0AEA_N@?$_Ref_count_obj@VCSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@@std@@QEAA@AEA_N@Z @ 0x1800DBBA8
 * Callers:
 *     ??$make_shared@VCSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DC5DC (--$make_shared@VCSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CSnapAlwaysOnTraceAction>::_Ref_count_obj<Microsoft::Diagnostics::CSnapAlwaysOnTraceAction>(
        __int64 a1,
        _BYTE *a2)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>::`vftable';
  if ( a1 != -16 )
  {
    *(_BYTE *)(a1 + 24) = *a2;
    *(_DWORD *)(a1 + 28) = 64;
    *(_QWORD *)(a1 + 56) = 7LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_WORD *)(a1 + 32) = 0;
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_QWORD *)(a1 + 120) = 7LL;
    *(_QWORD *)(a1 + 112) = 0LL;
    *(_WORD *)(a1 + 96) = 0;
    *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::CSnapAlwaysOnTraceAction::`vftable';
    *(_BYTE *)(a1 + 128) = 0;
  }
  return a1;
}
