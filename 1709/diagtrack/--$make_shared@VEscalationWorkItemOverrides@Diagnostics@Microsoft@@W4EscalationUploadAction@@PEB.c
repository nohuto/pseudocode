/*
 * XREFs of ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@W4EscalationUploadAction@@PEBG_N_NAEA_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAW4EscalationUploadAction@@$$QEAPEBG$$QEA_N2AEA_N@Z @ 0x1800A1A64
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800A3E94 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@W4EscalationUploadAction@@PEBG_N22@Z @ 0x1800E8470 (--0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@W4EscalationUploadAction@@PEBG_N22@Z.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,enum EscalationUploadAction,unsigned short const *,bool,bool,bool &>(
        _QWORD *a1,
        _BYTE *a2,
        _QWORD *a3,
        _BYTE *a4,
        char *a5,
        char *a6)
{
  __int64 v10; // rdx
  _DWORD *v11; // rdi
  __int64 v12; // r9
  char v14; // [rsp+20h] [rbp-48h]
  char v15; // [rsp+28h] [rbp-40h]

  v11 = operator new(0x38uLL);
  v11[2] = 1;
  v11[3] = 1;
  *(_QWORD *)v11 = &std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::`vftable';
  if ( v11 != (_DWORD *)-16LL )
  {
    v15 = *a6;
    v14 = *a5;
    LOBYTE(v12) = *a4;
    LOBYTE(v10) = *a2;
    Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(
      v11 + 4,
      v10,
      *a3,
      v12,
      v14,
      v15,
      -2LL);
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(a1, v11 + 4);
  return a1;
}
