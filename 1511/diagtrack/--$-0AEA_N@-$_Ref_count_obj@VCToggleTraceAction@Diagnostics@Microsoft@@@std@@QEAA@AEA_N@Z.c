/*
 * XREFs of ??$?0AEA_N@?$_Ref_count_obj@VCToggleTraceAction@Diagnostics@Microsoft@@@std@@QEAA@AEA_N@Z @ 0x1800DBE18
 * Callers:
 *     ??$make_shared@VCToggleTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCToggleTraceAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DC8C0 (--$make_shared@VCToggleTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCToggleT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CToggleTraceAction>::_Ref_count_obj<Microsoft::Diagnostics::CToggleTraceAction>(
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
    *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::CToggleTraceAction::`vftable';
    *(_BYTE *)(a1 + 128) = 0;
    *(_DWORD *)(a1 + 152) = 0;
    *(_QWORD *)(a1 + 160) = 0LL;
    *(GUID *)(a1 + 136) = GUID_NULL;
    *(_DWORD *)(a1 + 168) = 0;
    *(_WORD *)(a1 + 172) = 0;
  }
  return a1;
}
