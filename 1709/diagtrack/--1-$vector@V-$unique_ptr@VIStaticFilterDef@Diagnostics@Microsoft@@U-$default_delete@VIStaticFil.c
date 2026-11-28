/*
 * XREFs of ??1?$vector@V?$unique_ptr@VIStaticFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIStaticFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStaticFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIStaticFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800ED31C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$10 @ 0x1800ED206 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$11 @ 0x1800ED219 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$12 @ 0x1800ED22C (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$13 @ 0x1800ED23F (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::ScenarioDef::_ScenarioDef_::_1_::dtor$10 @ 0x1800ED779 (_Microsoft--Diagnostics--ScenarioDef--_ScenarioDef_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::ScenarioDef::_ScenarioDef_::_1_::dtor$11 @ 0x1800ED78C (_Microsoft--Diagnostics--ScenarioDef--_ScenarioDef_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioDef::_ScenarioDef_::_1_::dtor$12 @ 0x1800ED79F (_Microsoft--Diagnostics--ScenarioDef--_ScenarioDef_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ScenarioDef::_ScenarioDef_::_1_::dtor$13 @ 0x1800ED7B2 (_Microsoft--Diagnostics--ScenarioDef--_ScenarioDef_--_1_--dtor$13.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IStaticFilterDef>>::~vector<std::unique_ptr<Microsoft::Diagnostics::IStaticFilterDef>>(
        __int64 a1)
{
  char *v2; // rbx
  char *v3; // rsi

  v2 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v2 != v3 )
    {
      if ( *(_QWORD *)v2 )
        (***(void (__fastcall ****)(_QWORD, __int64))v2)(*(_QWORD *)v2, 1LL);
      v2 += 8;
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3, 8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
