/*
 * XREFs of ??1?$vector@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800ED3A4
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor$4 @ 0x1800F7C88 (_Microsoft--Diagnostics--ScenarioStateModelDef--ScenarioStateModelDef_--_1_--dtor$4.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??_GStateDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800EDA94 (--_GStateDef@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::StateDef>>::~vector<std::unique_ptr<Microsoft::Diagnostics::StateDef>>(
        __int64 a1,
        unsigned int a2)
{
  char *v2; // rbx
  char *v4; // rsi

  v2 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(char **)(a1 + 8);
    while ( v2 != v4 )
    {
      if ( *(_QWORD *)v2 )
        Microsoft::Diagnostics::StateDef::`scalar deleting destructor'(*(Microsoft::Diagnostics::StateDef **)v2, a2);
      v2 += 8;
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3, 8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
