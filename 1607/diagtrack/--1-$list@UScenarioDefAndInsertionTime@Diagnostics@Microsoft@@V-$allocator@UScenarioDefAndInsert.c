/*
 * XREFs of ??1?$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D09A8
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU_::_1_::dtor$3 @ 0x18005AA9C (_Microsoft--Diagnostics--CScenarioCacheLRU--CScenarioCacheLRU_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU_::_1_::dtor$4 @ 0x18005AAAF (_Microsoft--Diagnostics--CScenarioCacheLRU--CScenarioCacheLRU_--_1_--dtor$4.c)
 *     ??1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D0A60 (--1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAU?$_List_node@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@PEAX@2@@Z @ 0x1800D11B8 (-_Freenode@-$_List_buy@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V-$allocator@UScenari.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::~list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>(
        char **a1)
{
  char *v2; // rdx
  char *v3; // rbx

  v2 = *(char **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v2 != *a1 )
  {
    do
    {
      v3 = *(char **)v2;
      std::_List_buy<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::_Freenode();
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  std::_Deallocate(*a1, 1uLL, 0x28uLL);
}
