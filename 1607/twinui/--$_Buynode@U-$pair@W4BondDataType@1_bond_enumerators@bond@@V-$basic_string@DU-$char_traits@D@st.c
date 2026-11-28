/*
 * XREFs of ??$_Buynode@U?$pair@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@1@$$QEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@@Z @ 0x18016B160
 * Callers:
 *     ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@bond@@YA?AV?$map@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4BondDataType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@2@@Z @ 0x1800832C0 (--$reverse_map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDataType@3_bo.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@XZ @ 0x1801671D0 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V-$basic_string@DU-$c.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<enum bond::_bond_enumerators::BondDataType::BondDataType const,std::string>>::_Buynode<std::pair<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string>>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rsi
  void *v7; // [rsp+40h] [rbp+8h]

  v3 = std::_Tree_buy<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const,std::string>>::_Buynode0(&bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType);
  v4 = v3;
  v7 = v3;
  *((_WORD *)v3 + 12) = 0;
  try
  {
    if ( v3 != (_QWORD *)-32LL )
    {
      *((_DWORD *)v3 + 8) = *(_DWORD *)a2;
      v5 = v3 + 5;
      v3[8] = 15LL;
      v3[7] = 0LL;
      *((_BYTE *)v3 + 40) = 0;
      if ( *(_QWORD *)(a2 + 32) >= 0x10uLL )
      {
        *v5 = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(a2 + 8) = 0LL;
      }
      else if ( *(_QWORD *)(a2 + 24) != -1LL )
      {
        memmove(v3 + 5, (const void *)(a2 + 8), *(_QWORD *)(a2 + 24) + 1LL);
      }
      v5[2] = *(_QWORD *)(a2 + 24);
      v5[3] = *(_QWORD *)(a2 + 32);
      *(_QWORD *)(a2 + 32) = 15LL;
      *(_QWORD *)(a2 + 24) = 0LL;
      *(_BYTE *)(a2 + 8) = 0;
    }
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  return v4;
}
