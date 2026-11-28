/*
 * XREFs of ??$make_shared@VCTransition@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@0@XZ @ 0x180037BE0
 * Callers:
 *     ?Parse@CState@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x180037830 (-Parse@CState@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScena.c)
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x180038F90 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CTransition>(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = operator new(0x70uLL);
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CTransition>::`vftable';
    if ( v2 != (_DWORD *)-16LL )
    {
      *((_QWORD *)v2 + 2) = 0LL;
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
  }
  else
  {
    v2 = 0LL;
  }
  a1[1] = v2;
  *a1 = v2 + 4;
  return a1;
}
