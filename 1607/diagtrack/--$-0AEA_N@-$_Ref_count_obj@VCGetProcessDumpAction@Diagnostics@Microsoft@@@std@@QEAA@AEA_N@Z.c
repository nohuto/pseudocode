/*
 * XREFs of ??$?0AEA_N@?$_Ref_count_obj@VCGetProcessDumpAction@Diagnostics@Microsoft@@@std@@QEAA@AEA_N@Z @ 0x1800DF10C
 * Callers:
 *     ??$make_shared@VCGetProcessDumpAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCGetProcessDumpAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF770 (--$make_shared@VCGetProcessDumpAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCGetP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CGetProcessDumpAction>::_Ref_count_obj<Microsoft::Diagnostics::CGetProcessDumpAction>(
        __int64 a1,
        char *a2)
{
  _QWORD *v2; // r8
  char v3; // al

  v2 = (_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CGetProcessDumpAction>::`vftable';
  if ( a1 != -16 )
  {
    v3 = *a2;
    *v2 = &Microsoft::Diagnostics::IAction::`vftable';
    *(_BYTE *)(a1 + 24) = v3;
    *(_DWORD *)(a1 + 28) = 128;
    *(GUID *)(a1 + 32) = GUID_NULL;
    *(_QWORD *)(a1 + 72) = 7LL;
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_WORD *)(a1 + 48) = 0;
    *(_BYTE *)(a1 + 80) = 0;
    *v2 = &Microsoft::Diagnostics::CGetProcessDumpAction::`vftable';
    *(_QWORD *)(a1 + 112) = 7LL;
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_WORD *)(a1 + 88) = 0;
    *(_QWORD *)(a1 + 144) = 7LL;
    *(_QWORD *)(a1 + 136) = 0LL;
    *(_WORD *)(a1 + 120) = 0;
    *(_QWORD *)(a1 + 176) = 7LL;
    *(_QWORD *)(a1 + 168) = 0LL;
    *(_WORD *)(a1 + 152) = 0;
    *(_DWORD *)(a1 + 184) = 0;
  }
  return a1;
}
