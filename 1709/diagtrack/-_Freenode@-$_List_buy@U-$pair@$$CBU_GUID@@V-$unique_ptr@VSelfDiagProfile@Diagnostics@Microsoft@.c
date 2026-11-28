/*
 * XREFs of ?_Freenode@?$_List_buy@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x1800CDF70
 * Callers:
 *     ??1?$list@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800C1394 (--1-$list@U-$pair@$$CBU_GUID@@V-$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U-$default_d.c)
 *     ??1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C1EC4 (--1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800CF284 (-erase@-$list@U-$pair@$$CBU_GUID@@V-$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U-$defau.c)
 * Callees:
 *     ??_GSelfDiagProfile@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800C2A14 (--_GSelfDiagProfile@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall std::_List_buy<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>>::_Freenode(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::SelfDiagProfile *v2; // rcx

  v2 = *(Microsoft::Diagnostics::SelfDiagProfile **)(a2 + 32);
  if ( v2 )
    Microsoft::Diagnostics::SelfDiagProfile::`scalar deleting destructor'(v2);
  std::_Deallocate((char *)a2, 1uLL, 0x28uLL);
}
