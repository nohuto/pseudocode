/*
 * XREFs of ??1?$vector@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18012464C
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioStateModelDef::CScenarioStateModelDef_::_1_::dtor$2 @ 0x18012E3A6 (_Microsoft--Diagnostics--CScenarioStateModelDef--CScenarioStateModelDef_--_1_--dtor$2.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18012A2F4 (-_Tidy@-$vector@V-$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VCTransit.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>::~vector<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>(
        __int64 a1)
{
  char *v1; // rbx
  char *v3; // rbp
  char *v4; // rsi

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v1 != v3 )
    {
      v4 = *(char **)v1;
      if ( *(_QWORD *)v1 )
      {
        std::vector<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>::_Tidy(v4 + 8);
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
