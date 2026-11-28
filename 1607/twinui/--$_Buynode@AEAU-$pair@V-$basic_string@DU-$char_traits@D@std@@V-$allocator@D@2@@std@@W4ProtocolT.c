/*
 * XREFs of ??$_Buynode@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@PEAX@1@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@1@@Z @ 0x180168654
 * Callers:
 *     ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@1@0@Z @ 0x1801677A0 (--$-0V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180085170 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@PEAX@2@XZ @ 0x1801685E4 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$alloca_ea_1801685E4.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x1802938F4 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180293998 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_buy<std::pair<std::string const,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::_Buynode<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> &>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rsi
  __int64 v5; // rbx
  size_t v6; // rdi
  const void *v7; // rdx
  _BYTE *v8; // rcx
  _BYTE *v9; // rax
  void *v11; // [rsp+50h] [rbp+8h]

  v3 = std::_Tree_buy<std::pair<std::string const,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::_Buynode0();
  v4 = v3;
  v11 = v3;
  *((_WORD *)v3 + 12) = 0;
  try
  {
    v5 = (__int64)(v3 + 4);
    if ( v3 != (_QWORD *)-32LL )
    {
      v3[7] = 15LL;
      v3[6] = 0LL;
      *(_BYTE *)v5 = 0;
      v6 = *(_QWORD *)(a2 + 16);
      if ( v5 == a2 )
      {
        std::string::erase(v5, v6);
        std::string::erase(v5, 0LL, 0LL);
      }
      else if ( (unsigned __int8)std::string::_Grow(v5, v6, 0) )
      {
        if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
          v7 = *(const void **)a2;
        else
          v7 = (const void *)a2;
        if ( *(_QWORD *)(v5 + 24) < 0x10uLL )
          v8 = (_BYTE *)v5;
        else
          v8 = *(_BYTE **)v5;
        if ( v6 )
          memcpy_0(v8, v7, v6);
        *(_QWORD *)(v5 + 16) = v6;
        if ( *(_QWORD *)(v5 + 24) >= 0x10uLL )
          v9 = *(_BYTE **)v5;
        else
          v9 = (_BYTE *)v5;
        v9[v6] = 0;
      }
      *(_DWORD *)(v5 + 32) = *(_DWORD *)(a2 + 32);
    }
  }
  catch ( ... )
  {
    operator delete(v11);
    throw;
  }
  return v4;
}
