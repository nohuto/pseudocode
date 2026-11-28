/*
 * XREFs of ??$make_shared@VCTransition@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@0@XZ @ 0x1800C2C0C
 * Callers:
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C35A8 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 *     ?Parse@CState@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800D9E50 (-Parse@CState@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScena.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18009B658 (-_Reset0@-$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CTransition,>(_QWORD *a1)
{
  char *v2; // rax
  _QWORD *v3; // rdx

  v2 = (char *)operator new(0x70uLL);
  *((_DWORD *)v2 + 2) = 1;
  v3 = v2 + 16;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CTransition>::`vftable';
  if ( v2 != (char *)-16LL )
  {
    *v3 = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 7) = 7LL;
    *((_QWORD *)v2 + 6) = 0LL;
    *((_WORD *)v2 + 16) = 0;
    *((_QWORD *)v2 + 9) = 0LL;
    *((_QWORD *)v2 + 10) = 0LL;
    *((_QWORD *)v2 + 11) = 0LL;
    *((_QWORD *)v2 + 12) = 0LL;
    *((_QWORD *)v2 + 13) = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::CTransition>::_Reset0(a1, (__int64)v3, (__int64)v2);
  return a1;
}
