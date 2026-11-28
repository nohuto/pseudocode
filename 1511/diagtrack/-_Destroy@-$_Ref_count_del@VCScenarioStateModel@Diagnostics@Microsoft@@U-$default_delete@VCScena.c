/*
 * XREFs of ?_Destroy@?$_Ref_count_del@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180045DD0
 * Callers:
 *     ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005C2A0 (--1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@@Z @ 0x180010C20 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@s.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180044460 (-_Tidy@-$_Tree@V-$_Tmap_traits@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U-$less@E@2@V.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180044CA0 (-_Tidy@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0@Z @ 0x180066484 (-_Destroy@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Dia.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x18007E320 (-_Erase@-$_Tree@V-$_Tmap_traits@_KV-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 */

void __fastcall std::_Ref_count_del<Microsoft::Diagnostics::CScenarioStateModel,std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>>::_Destroy(
        __int64 a1)
{
  __int64 v1; // rdi
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rbx
  _QWORD *v6; // rsi
  _QWORD *i; // r14
  void *v8; // rcx
  __int64 v9; // rsi
  _QWORD *v10; // rbp
  _QWORD *j; // rbx
  void *v12; // rcx
  std::_Ref_count_base *v13; // rcx
  std::_Ref_count_base *v14; // rcx
  std::_Ref_count_base *v15; // rcx
  std::_Ref_count_base *v16; // rcx
  std::_Ref_count_base *v17; // rcx

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    v2 = *(std::_Ref_count_base **)(v1 + 184);
    if ( v2 )
      std::_Ref_count_base::_Decref(v2);
    v3 = *(std::_Ref_count_base **)(v1 + 168);
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
    v4 = *(_QWORD *)(v1 + 128);
    if ( v4 )
    {
      std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Destroy(v3, v4, *(_QWORD *)(v1 + 136));
      operator delete(*(void **)(v1 + 128));
      *(_QWORD *)(v1 + 128) = 0LL;
      *(_QWORD *)(v1 + 136) = 0LL;
      *(_QWORD *)(v1 + 144) = 0LL;
    }
    v5 = v1 + 112;
    v6 = *(_QWORD **)(*(_QWORD *)(v1 + 112) + 8LL);
    for ( i = v6; !*((_BYTE *)i + 25); v6 = i )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::_Erase(
        v1 + 112,
        i[2]);
      i = (_QWORD *)*i;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy((__int64)(v6 + 5));
      operator delete(v6);
    }
    *(_QWORD *)(*(_QWORD *)v5 + 8LL) = *(_QWORD *)v5;
    **(_QWORD **)v5 = *(_QWORD *)v5;
    *(_QWORD *)(*(_QWORD *)v5 + 16LL) = *(_QWORD *)v5;
    v8 = *(void **)v5;
    *(_QWORD *)(v1 + 120) = 0LL;
    operator delete(v8);
    v9 = v1 + 96;
    v10 = *(_QWORD **)(*(_QWORD *)(v1 + 96) + 8LL);
    for ( j = v10; !*((_BYTE *)j + 25); v10 = j )
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Erase(
        v1 + 96,
        (void *)j[2]);
      j = (_QWORD *)*j;
      operator delete(v10);
    }
    *(_QWORD *)(*(_QWORD *)v9 + 8LL) = *(_QWORD *)v9;
    **(_QWORD **)v9 = *(_QWORD *)v9;
    *(_QWORD *)(*(_QWORD *)v9 + 16LL) = *(_QWORD *)v9;
    v12 = *(void **)v9;
    *(_QWORD *)(v1 + 104) = 0LL;
    operator delete(v12);
    std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Tidy((_QWORD *)(v1 + 80));
    operator delete(*(void **)(v1 + 80));
    v13 = *(std::_Ref_count_base **)(v1 + 72);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    v14 = *(std::_Ref_count_base **)(v1 + 56);
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    v15 = *(std::_Ref_count_base **)(v1 + 40);
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
    v16 = *(std::_Ref_count_base **)(v1 + 24);
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
    v17 = *(std::_Ref_count_base **)(v1 + 8);
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    operator delete((void *)v1);
  }
}
