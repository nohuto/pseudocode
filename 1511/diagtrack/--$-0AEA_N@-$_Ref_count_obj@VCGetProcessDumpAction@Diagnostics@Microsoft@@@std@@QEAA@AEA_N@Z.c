/*
 * XREFs of ??$?0AEA_N@?$_Ref_count_obj@VCGetProcessDumpAction@Diagnostics@Microsoft@@@std@@QEAA@AEA_N@Z @ 0x1800DB9E0
 * Callers:
 *     ??$make_shared@VCGetProcessDumpAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCGetProcessDumpAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DC150 (--$make_shared@VCGetProcessDumpAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCGetP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CGetProcessDumpAction>::_Ref_count_obj<Microsoft::Diagnostics::CGetProcessDumpAction>(
        __int64 a1,
        _BYTE *a2)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>::`vftable';
  if ( a1 != -16 )
  {
    *(_BYTE *)(a1 + 24) = *a2;
    *(_DWORD *)(a1 + 28) = 128;
    *(_QWORD *)(a1 + 56) = 7LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_WORD *)(a1 + 32) = 0;
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_QWORD *)(a1 + 120) = 7LL;
    *(_QWORD *)(a1 + 112) = 0LL;
    *(_WORD *)(a1 + 96) = 0;
    *(_BYTE *)(a1 + 128) = 0;
    *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::CGetProcessDumpAction::`vftable';
    *(_QWORD *)(a1 + 160) = 7LL;
    *(_QWORD *)(a1 + 152) = 0LL;
    *(_WORD *)(a1 + 136) = 0;
    *(_QWORD *)(a1 + 192) = 7LL;
    *(_QWORD *)(a1 + 184) = 0LL;
    *(_WORD *)(a1 + 168) = 0;
    *(_DWORD *)(a1 + 200) = 0;
  }
  return a1;
}
