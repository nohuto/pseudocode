/*
 * XREFs of ??$?0AEA_N@?$_Ref_count_obj@VCStopTraceAction@Diagnostics@Microsoft@@@std@@QEAA@AEA_N@Z @ 0x1800DBD94
 * Callers:
 *     ??$make_shared@VCStopTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCStopTraceAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DC82C (--$make_shared@VCStopTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCStopTrace.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CStopTraceAction>::_Ref_count_obj<Microsoft::Diagnostics::CStopTraceAction>(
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
    *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::CStopTraceAction::`vftable';
    *(_BYTE *)(a1 + 128) = 0;
    *(_QWORD *)(a1 + 152) = 0LL;
    *(GUID *)(a1 + 136) = GUID_NULL;
  }
  return a1;
}
