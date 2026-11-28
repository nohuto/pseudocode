/*
 * XREFs of ??$_Buynode@U?$pair@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@1@$$QEAU?$pair@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@@Z @ 0x180010050
 * Callers:
 *     ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@bond@@YA?AV?$map@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@2@@Z @ 0x18000FC70 (--$reverse_map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4LunarCalendarLang.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@XZ @ 0x1800075A0 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@.c)
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType const,std::string>>::_Buynode<std::pair<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::string>>(
        __int64 a1,
        _DWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi
  _BYTE *v7; // rax
  void *v9; // [rsp+40h] [rbp+8h]

  v3 = std::_Tree_buy<std::pair<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType const,std::string>>::_Buynode0(&Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType);
  v4 = v3;
  v9 = v3;
  *((_WORD *)v3 + 12) = 0;
  try
  {
    v5 = v3 + 4;
    if ( v3 != (_QWORD *)-32LL )
    {
      *(_DWORD *)v5 = *a2;
      v6 = a2 + 2;
      v3[7] = 0LL;
      v3[8] = 0LL;
      v3[8] = 15LL;
      v3[7] = 0LL;
      if ( v3[8] >= 0x10uLL )
        v7 = (_BYTE *)v3[5];
      else
        v7 = v3 + 5;
      *v7 = 0;
      if ( v6[3] >= 0x10uLL )
      {
        v5[1] = *v6;
        *v6 = 0LL;
      }
      else if ( v6[2] != -1LL )
      {
        memmove_0(v5 + 1, v6, v6[2] + 1LL);
      }
      v5[3] = v6[2];
      v5[4] = v6[3];
      v6[3] = 15LL;
      v6[2] = 0LL;
      if ( v6[3] >= 0x10uLL )
        v6 = (_QWORD *)*v6;
      *(_BYTE *)v6 = 0;
    }
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  return v4;
}
