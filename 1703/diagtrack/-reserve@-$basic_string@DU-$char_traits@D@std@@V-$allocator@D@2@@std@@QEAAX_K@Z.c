/*
 * XREFs of ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800284B4
 * Callers:
 *     ?GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18001E8BC (-GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$ch.c)
 *     ??$?0PEBEX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBE0AEBV?$allocator@D@1@@Z @ 0x1800285CC (--$-0PEBEX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBE0AEBV-$allocato.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x1800D2FE8 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800D2FE8.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1800D30CC (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800D30CC.c)
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18011FAB8 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@D.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028A80 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

void __fastcall std::string::reserve(void **a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  void *v4; // rbx

  v2 = (unsigned __int64)a1[2];
  if ( v2 <= a2 && a1[3] != (void *)a2 )
  {
    if ( (unsigned __int64)a1[3] >= a2 )
    {
      if ( a2 < 0x10 && (unsigned __int64)a1[3] >= 0x10 )
      {
        v4 = *a1;
        memcpy_0(a1, *a1, v2 + 1);
        std::_Deallocate(v4, (unsigned __int64)a1[3] + 1, 1uLL);
        a1[3] = (void *)15;
      }
    }
    else
    {
      std::string::_Copy(a1);
    }
  }
}
