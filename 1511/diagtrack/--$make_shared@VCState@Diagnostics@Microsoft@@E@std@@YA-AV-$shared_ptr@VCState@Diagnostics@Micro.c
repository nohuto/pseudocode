/*
 * XREFs of ??$make_shared@VCState@Diagnostics@Microsoft@@E@std@@YA?AV?$shared_ptr@VCState@Diagnostics@Microsoft@@@0@$$QEAE@Z @ 0x18005F720
 * Callers:
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x180038F90 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 *     ??0CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EEC0 (--0CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CState,unsigned char>(_QWORD *a1, _BYTE *a2)
{
  _DWORD *v4; // rax

  v4 = operator new(0x30uLL);
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CState>::`vftable';
    if ( v4 != (_DWORD *)-16LL )
    {
      *((_BYTE *)v4 + 16) = *a2;
      *((_QWORD *)v4 + 3) = 0LL;
      *((_QWORD *)v4 + 4) = 0LL;
      *((_QWORD *)v4 + 5) = 0LL;
    }
  }
  else
  {
    v4 = 0LL;
  }
  a1[1] = v4;
  *a1 = v4 + 4;
  return a1;
}
