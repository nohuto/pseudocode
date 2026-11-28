/*
 * XREFs of ??_GStateDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800EDA94
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAXPEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@@Z @ 0x1800EC5F8 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default_delete@.c)
 *     ??1?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800ED29C (--1-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default_delete@VStateDef@Diagnostics@Microso.c)
 *     ??1?$vector@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800ED3A4 (--1-$vector@V-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default_delete@VStateDef@Diagnosti.c)
 *     ??1ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED7C8 (--1ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef______::_1_::catch$114 @ 0x1800F50E6 (_std--vector_std--unique_ptr_Microsoft--Diagnostics--StateDef_std--default_delete_Microsoft--Dia.c)
 *     ?Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@_NPEAVParsingErrorInfo@23@@Z @ 0x1800F5874 (-Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PE.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x1800F6FE0 (-_Change_array@-$vector@V-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default_delete@VStateD.c)
 *     ??0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F7B18 (--0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800F7DD8 (-Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED8A8 (--1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::StateDef *__fastcall Microsoft::Diagnostics::StateDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::StateDef *this)
{
  Microsoft::Diagnostics::TransitionDef **v1; // rdi
  Microsoft::Diagnostics::TransitionDef **v3; // rbp
  Microsoft::Diagnostics::TransitionDef *v4; // rsi

  v1 = (Microsoft::Diagnostics::TransitionDef **)*((_QWORD *)this + 1);
  if ( v1 )
  {
    v3 = (Microsoft::Diagnostics::TransitionDef **)*((_QWORD *)this + 2);
    while ( v1 != v3 )
    {
      v4 = *v1;
      if ( *v1 )
      {
        Microsoft::Diagnostics::TransitionDef::~TransitionDef(*v1);
        operator delete(v4);
      }
      ++v1;
    }
    std::_Deallocate(*((char **)this + 1), (__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 1)) >> 3, 8uLL);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
  operator delete(this);
  return this;
}
