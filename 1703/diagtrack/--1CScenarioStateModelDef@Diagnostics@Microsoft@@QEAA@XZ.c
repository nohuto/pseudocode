/*
 * XREFs of ??1CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180124AC0
 * Callers:
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1801242A8 (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ??1?$unique_ptr@VCScenarioStateModelDef@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModelDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801245DC (--1-$unique_ptr@VCScenarioStateModelDef@Diagnostics@Microsoft@@U-$default_delete@VCScenarioState.c)
 *     ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012475C (--1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x180078558 (-_Tidy@-$vector@V-$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U-$default_delete@VITrig.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18012A2F4 (-_Tidy@-$vector@V-$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VCTransit.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioStateModelDef::~CScenarioStateModelDef(
        Microsoft::Diagnostics::CScenarioStateModelDef *this)
{
  void **v1; // rdi
  void **v3; // rbp
  char *v4; // rsi

  v1 = (void **)*((_QWORD *)this + 6);
  if ( v1 )
  {
    v3 = (void **)*((_QWORD *)this + 7);
    while ( v1 != v3 )
    {
      v4 = (char *)*v1;
      if ( *v1 )
      {
        std::vector<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>::_Tidy(v4 + 8);
        operator delete(v4);
      }
      ++v1;
    }
    std::_Deallocate(*((char **)this + 6), (__int64)(*((_QWORD *)this + 8) - *((_QWORD *)this + 6)) >> 3, 8uLL);
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Tidy((__int64)this + 24);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Tidy((__int64)this);
}
