/*
 * XREFs of ?clear@?$list@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXXZ @ 0x1800FED58
 * Callers:
 *     ??1?$list@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAA@XZ @ 0x1800FCD48 (--1-$list@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAA@XZ.c)
 *     ??1?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@std@@QEAA@XZ @ 0x1800FCD94 (--1-$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U-$equal_to@U_GUID@@@std@@V-$.c)
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FCDF4 (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@6@@Z @ 0x1800FD668 (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::list<std::pair<_GUID const,unsigned long>>::clear(__int64 a1)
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
      std::_Deallocate(v3, 1uLL, 0x28uLL);
      v3 = v4;
    }
    while ( v4 != *(char **)a1 );
  }
}
