/*
 * XREFs of ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180126650
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetForwarders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800C5404 (-GetForwarders@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@VIForwarder@.c)
 *     ?find@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800E4CD0 (-find@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA.c)
 *     ?IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180123FF4 (-IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x18013673C (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::ReenableProviders(RTL_SRWLOCK *a1, __int64 *a2)
{
  char *v4; // rdi
  char *v5; // r15
  _BYTE *v6; // rsi
  __int64 v7; // rbx
  char *v8; // rcx
  std::_Ref_count_base **v9; // rdi
  std::_Ref_count_base **v10; // rbx
  void *v11; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base **v12; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  if ( Microsoft::Diagnostics::ETWConsumer::IsSessionPrepared((Microsoft::Diagnostics::ETWConsumer *)&a1[-1]) )
  {
    Microsoft::Diagnostics::ScenarioManager::GetForwarders((__int64)xmmword_18026EA98, &v11);
    AcquireSRWLockShared(a1 + 48);
    v4 = (char *)v11;
    v5 = (char *)v12;
    while ( v4 != v5 )
    {
      v6 = *(_BYTE **)v4;
      if ( !*(_BYTE *)(*(_QWORD *)v4 + 8LL) && !v6[82] )
      {
        v7 = *a2;
        if ( *std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::find(a2, &v14, v6 + 48) != v7 )
          Microsoft::Diagnostics::EtwSession::StartConsumingForwarder(
            (Microsoft::Diagnostics::EtwSession *)&a1[49],
            (const struct Microsoft::Diagnostics::ETWForwarder *)v6);
      }
      v4 += 16;
    }
    if ( a1 != (RTL_SRWLOCK *)-384LL )
      ReleaseSRWLockShared(a1 + 48);
    v8 = (char *)v11;
    if ( v11 )
    {
      v9 = v12;
      if ( v11 != v12 )
      {
        v10 = (std::_Ref_count_base **)((char *)v11 + 8);
        do
        {
          if ( *v10 )
            std::_Ref_count_base::_Decref(*v10);
          v10 += 2;
        }
        while ( v10 - 1 != v9 );
        v8 = (char *)v11;
      }
      std::_Deallocate(v8, (v13 - (__int64)v8) >> 4, 0x10uLL);
    }
  }
}
