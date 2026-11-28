/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800C1394
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$18 @ 0x1800C128F (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$18.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x1800CDF70 (-_Freenode@-$_List_buy@U-$pair@$$CBU_GUID@@V-$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@.c)
 */

void __fastcall std::list<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>>::~list<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>>(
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
      std::_List_buy<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>>::_Freenode();
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  std::_Deallocate(*a1, 1uLL, 0x28uLL);
}
