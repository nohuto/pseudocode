/*
 * XREFs of ??$make_shared@VCStartTraceAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCStartTraceAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DFD28
 * Callers:
 *     ?Create@IAction@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@PEBG_N@Z @ 0x1800E02C4 (-Create@IAction@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@P.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CStartTraceAction,bool &>(_QWORD *a1, char *a2)
{
  char *v4; // rax
  _QWORD *v5; // rdx
  char v6; // cl
  _QWORD *result; // rax

  v4 = (char *)operator new(0x70uLL);
  *((_DWORD *)v4 + 2) = 1;
  v5 = v4 + 16;
  *((_DWORD *)v4 + 3) = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CStartTraceAction>::`vftable';
  if ( v4 != (char *)-16LL )
  {
    v6 = *a2;
    *v5 = &Microsoft::Diagnostics::IAction::`vftable';
    v4[24] = v6;
    *((_DWORD *)v4 + 7) = 64;
    *((GUID *)v4 + 2) = GUID_NULL;
    *((_QWORD *)v4 + 9) = 7LL;
    *((_QWORD *)v4 + 8) = 0LL;
    *((_WORD *)v4 + 24) = 0;
    v4[80] = 0;
    *v5 = &Microsoft::Diagnostics::CStartTraceAction::`vftable';
    *((_QWORD *)v4 + 11) = 0LL;
    *((_QWORD *)v4 + 12) = 0LL;
    *((_DWORD *)v4 + 26) = 0;
    *((_WORD *)v4 + 54) = 0;
  }
  a1[1] = v4;
  result = a1;
  *a1 = v5;
  return result;
}
