/*
 * XREFs of ??$_Buynode@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAX@1@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@1@@Z @ 0x180005CA0
 * Callers:
 *     ??$convert@V?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@@?$converter@V?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@@assign_detail@boost@@AEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@PEBV34@Udefault_type_tag@12@@Z @ 0x1800053A0 (--$convert@V-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDataType@3.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAX@2@XZ @ 0x180005C30 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$alloca_ea_180005C30.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180008E40 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800A9354 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x1800A93F8 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Tree_buy<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>::_Buynode<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> &>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _BYTE **v5; // rdi
  _BYTE *v6; // rax
  size_t v7; // r14
  const void *v8; // rdx
  _BYTE *v9; // rcx
  _BYTE *v10; // rax
  void *v12; // [rsp+50h] [rbp+8h]

  v3 = std::_Tree_buy<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>::_Buynode0();
  v4 = v3;
  v12 = v3;
  *((_WORD *)v3 + 12) = 0;
  try
  {
    v5 = (_BYTE **)(v3 + 4);
    if ( v3 != (_QWORD *)-32LL )
    {
      v3[6] = 0LL;
      v3[7] = 0LL;
      v3[7] = 15LL;
      v3[6] = 0LL;
      if ( v3[7] >= 0x10uLL )
        v6 = *v5;
      else
        v6 = v3 + 4;
      *v6 = 0;
      v7 = *(_QWORD *)(a2 + 16);
      if ( v5 == (_BYTE **)a2 )
      {
        std::string::erase(v5, v7);
        std::string::erase(v5, 0LL, 0LL);
      }
      else if ( (unsigned __int8)std::string::_Grow(v5, v7, 0LL) )
      {
        if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
          v8 = *(const void **)a2;
        else
          v8 = (const void *)a2;
        if ( (unsigned __int64)v5[3] >= 0x10 )
          v9 = *v5;
        else
          v9 = v5;
        if ( v7 )
          memcpy_0(v9, v8, v7);
        v5[2] = (_BYTE *)v7;
        if ( (unsigned __int64)v5[3] >= 0x10 )
          v10 = *v5;
        else
          v10 = v5;
        v10[v7] = 0;
      }
      *((_DWORD *)v5 + 8) = *(_DWORD *)(a2 + 32);
    }
  }
  catch ( ... )
  {
    operator delete(v12);
    throw;
  }
  return v4;
}
