/*
 * XREFs of ?UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180041840
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18003BBB4 (-GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 *     ?SetDisallowList@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1800417AC (-SetDisallowList@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GU.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180054E18 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?GetThrottledProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x180055AFC (-GetThrottledProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEBA-AV-$set@U_GUID@@ULessGuid@@V.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x180069C00 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@@.c)
 *     ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x180069C50 (-erase@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_va.c)
 *     ??$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z @ 0x18006E114 (--$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CETWConsumer::UpdateDisallowList(Microsoft::Diagnostics::CETWConsumer *this)
{
  __int64 v2; // rcx
  char *v3; // r9
  _QWORD *v4; // rcx
  char *i; // rax
  __int64 v6; // rdx
  char *v7; // r8
  char *v8; // rax
  __int64 v9; // rdx
  void *v10[2]; // [rsp+38h] [rbp-28h] BYREF
  void *v11; // [rsp+48h] [rbp-18h] BYREF
  char *v12; // [rsp+50h] [rbp-10h]
  __int64 v13; // [rsp+58h] [rbp-8h]
  char v14; // [rsp+70h] [rbp+10h] BYREF

  Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders((__int64)xmmword_18024C4C8, &v11);
  v2 = *((_QWORD *)this + 156);
  if ( v2 )
  {
    Microsoft::Diagnostics::CThrottleMonitor::GetThrottledProviders(v2, v10);
    std::vector<_GUID>::insert<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>>>(
      (unsigned int)&v11,
      (unsigned int)&v14,
      (_DWORD)v12,
      *(_QWORD *)v10[0],
      (__int64)v10[0]);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(v10, &v14, *(_QWORD *)v10[0], v10[0]);
    std::_Deallocate(v10[0], 1uLL, 0x30uLL);
  }
  std::_Sort_unchecked1<_GUID *,__int64,LessGuid>(v11, v12, (v12 - (_BYTE *)v11) >> 4, &v14);
  v3 = v12;
  v4 = v11;
  if ( v11 != v12 )
  {
    for ( i = (char *)v11 + 16; i != v12; i += 16 )
    {
      v6 = *v4 - *(_QWORD *)i;
      if ( *v4 == *(_QWORD *)i )
        v6 = v4[1] - *((_QWORD *)i + 1);
      if ( !v6 )
      {
        v8 = i + 16;
        if ( v8 != v12 )
        {
          do
          {
            v9 = *v4 - *(_QWORD *)v8;
            if ( *v4 == *(_QWORD *)v8 )
              v9 = v4[1] - *((_QWORD *)v8 + 1);
            if ( v9 )
            {
              v4 += 2;
              *(_OWORD *)v4 = *(_OWORD *)v8;
            }
            v8 += 16;
          }
          while ( v8 != v3 );
        }
        v7 = (char *)(v4 + 2);
        goto LABEL_11;
      }
      v4 = i;
    }
  }
  v7 = v12;
LABEL_11:
  std::vector<_GUID>::erase(&v11, &v14, v7);
  Microsoft::Diagnostics::CETWConsumer::SetDisallowList((__int64)this - 8, (__int64)&v11);
  if ( v11 )
    std::_Deallocate(v11, (v13 - (__int64)v11) >> 4, 0x10uLL);
}
