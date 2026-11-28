/*
 * XREFs of ?clear@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXXZ @ 0x180072024
 * Callers:
 *     ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x180071FF4 (-clear@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnos.c)
 *     ??1?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180109DA8 (--1-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180109EC8 (--1-$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3.c)
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180109F20 (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Freenode@?$_List_buy@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18010F49C (-_Freenode@-$_List_buy@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$unordered_set@U_GUID@@U.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::list<_GUID>::clear(__int64 a1)
{
  char **v1; // rax
  char *v3; // rcx
  char *v4; // rbx

  v1 = *(char ***)a1;
  v3 = **(char ***)a1;
  *v1 = (char *)v1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v3 != *(char **)a1 )
  {
    do
    {
      v4 = *(char **)v3;
      std::_Deallocate(v3, 1uLL, 0x20uLL);
      v3 = v4;
    }
    while ( v4 != *(char **)a1 );
  }
}
