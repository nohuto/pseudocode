/*
 * XREFs of ??$_Insert_at@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@_NPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@U_Nil@1@@Z @ 0x18006DC04
 * Callers:
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x180040A4C (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator.c)
 * Callees:
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x1800021C8 (-_Rrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics.c)
 *     ??$_Buynode@AEBU_GUID@@@?$_Tree_buy@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@@Z @ 0x18006DD8C (--$_Buynode@AEBU_GUID@@@-$_Tree_buy@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU-$_Tree_nod.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x18006DE54 (-_Lrotate@-$_Tree@V-$_Tmap_traits@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U-$less@E@.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 */

__int64 *__fastcall std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_at<_GUID const &,std::_Nil>(
        _QWORD *a1,
        __int64 *a2,
        char a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // r10
  char v11; // r11
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 *result; // rax
  __int64 v16; // rax
  __int64 *v17; // rdx
  __int64 v18; // rcx

  if ( a1[1] >= 0x555555555555554uLL )
    JsonThrowLengthError("map/set<T> too long");
  v9 = std::_Tree_buy<_GUID>::_Buynode<_GUID const &>(a1, a5);
  ++a1[1];
  v10 = v9;
  v11 = 0;
  *(_QWORD *)(v9 + 8) = a4;
  if ( a4 == (__int64 *)*a1 )
  {
    *(_QWORD *)(*a1 + 8LL) = v9;
    *(_QWORD *)*a1 = v9;
    *(_QWORD *)(*a1 + 16LL) = v9;
  }
  else if ( a3 )
  {
    *a4 = v9;
    if ( a4 == *(__int64 **)*a1 )
      *(_QWORD *)*a1 = v9;
  }
  else
  {
    a4[2] = v9;
    if ( a4 == *(__int64 **)(*a1 + 16LL) )
      *(_QWORD *)(*a1 + 16LL) = v9;
  }
  v12 = *(_QWORD *)(v9 + 8);
  v13 = v10;
  while ( *(_BYTE *)(v12 + 24) == v11 )
  {
    v16 = *(_QWORD *)(v13 + 8);
    v17 = *(__int64 **)(v16 + 8);
    v18 = *v17;
    if ( v16 == *v17 )
    {
      v18 = v17[2];
      if ( *(_BYTE *)(v18 + 24) == v11 )
        goto LABEL_16;
      if ( v13 == *(_QWORD *)(v16 + 16) )
        std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Lrotate(
          a1,
          *(_QWORD *)(v13 + 8));
      *(_BYTE *)(*(_QWORD *)(v13 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) + 24LL) = v11;
      std::_Tree<std::_Tmap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>,0>>::_Rrotate(
        (__int64)a1,
        *(_QWORD **)(*(_QWORD *)(v13 + 8) + 8LL));
    }
    else
    {
      if ( *(_BYTE *)(v18 + 24) == v11 )
      {
LABEL_16:
        *(_BYTE *)(v16 + 24) = 1;
        *(_BYTE *)(v18 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) + 24LL) = v11;
        v13 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL);
        goto LABEL_17;
      }
      if ( v13 == *(_QWORD *)v16 )
        std::_Tree<std::_Tmap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>,0>>::_Rrotate(
          (__int64)a1,
          *(_QWORD **)(v13 + 8));
      *(_BYTE *)(*(_QWORD *)(v13 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) + 24LL) = v11;
      std::_Tree<std::_Tmap_traits<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::shared_ptr<Microsoft::Diagnostics::CState>>>,0>>::_Lrotate(
        a1,
        *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL));
    }
LABEL_17:
    v12 = *(_QWORD *)(v13 + 8);
  }
  v14 = *(_QWORD *)(*a1 + 8LL);
  result = a2;
  *a2 = v10;
  *(_BYTE *)(v14 + 24) = 1;
  return result;
}
