/*
 * XREFs of ?_Tidy@?$vector@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18012A2F4
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAV?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAXPEAV?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@@Z @ 0x180123610 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U-$default_delete.c)
 *     ??$destroy@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAXPEAV?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180123F14 (--$destroy@V-$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U-$default_delete@VCStateDef@Diagnost.c)
 *     ??1?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180124608 (--1-$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U-$default_delete@VCStateDef@Diagnostics@Micro.c)
 *     ??1?$vector@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18012464C (--1-$vector@V-$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U-$default_delete@VCStateDef@Diagnos.c)
 *     ??1CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180124AC0 (--1CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModelDef@23@_NPEAVCParsingErrorInfo@23@@Z @ 0x18012C108 (-Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PE.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18012D778 (-_Change_array@-$vector@V-$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U-$default_delete@VCStat.c)
 *     ??0CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012E234 (--0CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Parse@CScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18012E508 (-Parse@CScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXXZ @ 0x18012A21C (-_Tidy@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>::_Tidy(__int64 a1)
{
  char *v1; // rbx
  char *v3; // rbp
  _QWORD *v4; // rsi
  char *v5; // rcx

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v1 != v3 )
    {
      v4 = *(_QWORD **)v1;
      if ( *(_QWORD *)v1 )
      {
        std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Tidy((__int64)(v4 + 10));
        v5 = (char *)v4[7];
        if ( v5 )
        {
          std::_Deallocate(v5, (__int64)(v4[9] - (_QWORD)v5) >> 4, 0x10uLL);
          v4[7] = 0LL;
          v4[8] = 0LL;
          v4[9] = 0LL;
        }
        std::wstring::_Tidy_deallocate_only((__int64)v4);
        operator delete(v4);
      }
      v1 += 8;
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3, 8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
