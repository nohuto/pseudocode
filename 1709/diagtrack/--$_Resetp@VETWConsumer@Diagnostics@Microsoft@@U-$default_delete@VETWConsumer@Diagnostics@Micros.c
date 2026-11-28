/*
 * XREFs of ??$_Resetp@VETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@@?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@AEAAXPEAVETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@1@@Z @ 0x1801302B4
 * Callers:
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180130330 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::IConsumer>::_Resetp<Microsoft::Diagnostics::ETWConsumer,std::default_delete<Microsoft::Diagnostics::ETWConsumer>>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rcx

  try
  {
    v4 = operator new(0x18uLL);
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_del<Microsoft::Diagnostics::ETWConsumer,std::default_delete<Microsoft::Diagnostics::ETWConsumer>>::`vftable';
    *((_QWORD *)v4 + 2) = a2;
    std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(a1, a2, (__int64)v4);
  }
  catch ( ... )
  {
    std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(v5);
    throw;
  }
}
