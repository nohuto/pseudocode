/*
 * XREFs of ?GetScenarioUploadTriggers@AsimovEventSerializer@Diagnostics@Microsoft@@CA?AV?$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@@std@@AEBVScenarioInst@23@@Z @ 0x18003B538
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18003BF24 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 * Callees:
 *     ??$_Try_emplace@AEBK$$V@?$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x18003A6C4 (--$_Try_emplace@AEBK$$V@-$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocat.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x1800DC7F0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::GetScenarioUploadTriggers(__int64 a1, __int64 a2)
{
  __int64 *v4; // r15
  __int64 *v5; // rbx
  __int64 *v6; // rdi
  __int64 *v7; // rbp
  __int64 v8; // rsi
  __int64 *v9; // rax
  __int64 *i; // rax
  _QWORD v12[5]; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode(
                    a1,
                    a2);
  v4 = *(__int64 **)(*(_QWORD *)(a2 + 40) + 88LL);
  v5 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    v6 = (__int64 *)v5[5];
    v7 = (__int64 *)v5[6];
    while ( v6 != v7 )
    {
      if ( *((_BYTE *)v6 + 16) )
      {
        v8 = *v6;
        std::map<unsigned long,Microsoft::Diagnostics::ITriggerInst *>::_Try_emplace<unsigned long const &,>(
          (__int64 ***)a1,
          (__int64)v12,
          (_DWORD *)v6 + 5);
        *(_QWORD *)(v12[0] + 40LL) = v8;
      }
      v6 += 3;
    }
    if ( !*((_BYTE *)v5 + 25) )
    {
      v9 = (__int64 *)v5[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v9;
          v9 = (__int64 *)*v9;
        }
        while ( !*((_BYTE *)v9 + 25) );
      }
    }
  }
  return a1;
}
