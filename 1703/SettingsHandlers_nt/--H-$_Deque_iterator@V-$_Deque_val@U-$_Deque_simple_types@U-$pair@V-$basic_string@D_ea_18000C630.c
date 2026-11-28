/*
 * XREFs of ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18000C630
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@1@00@Z @ 0x18000BE20 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_18000BE20.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18001DC98 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18001DD1C (--1_Lockit@std@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>::operator+(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD **v6; // rdi
  _QWORD ***v7; // rax
  __int64 v8; // rsi
  _QWORD *result; // rax
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    v7 = **(_QWORD *****)a1;
    if ( v7 )
    {
      v6 = *v7;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v10, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v10);
    }
  }
  v8 = a3 + *(_QWORD *)(a1 + 16);
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( v6 )
  {
    if ( *v6 )
    {
      *a2 = **v6;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v10, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v10);
    }
  }
  result = a2;
  a2[2] = v8;
  return result;
}
