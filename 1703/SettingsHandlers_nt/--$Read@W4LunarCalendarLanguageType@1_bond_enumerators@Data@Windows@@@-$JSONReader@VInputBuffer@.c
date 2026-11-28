/*
 * XREFs of ??$Read@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4LunarCalendarLanguageType@2_bond_enumerators@Data@Windows@@@Z @ 0x1800D90C4
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1800D5E30 (--$BasicTypeField@V-$To@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$R_ea_1800D5E30.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800D9334 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@U-$FieldTemplate@$0A@Uopt_ea_1800D9334.c)
 * Callees:
 *     ??$Read@H@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1800D8274 (--$Read@H@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEBAAEBW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@XZ @ 0x1800E5134 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSONReader@V.c)
 *     ??G?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1800E5168 (--G-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSONReader@V.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1800E7C54 (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     ?end@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@2@XZ @ 0x1800EEE00 (-end@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonReaderS.c)
 */

_DWORD *__fastcall bond::JSONReader<bond::InputBuffer>::Read<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  _DWORD *result; // rax
  __int64 v7; // r8
  _BYTE v8[24]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[32]; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = 0;
  bond::JSONReader<bond::InputBuffer>::Read<int>(a1, &v10);
  *a2 = v10;
  v4 = std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::end(
         a1,
         v8);
  v5 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::operator-(
         v4,
         v9);
  result = (_DWORD *)std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::operator*(v5);
  if ( *result == 3 )
  {
    LOBYTE(v7) = 1;
    return (_DWORD *)bond::JSONReader<bond::InputBuffer>::MatchTokenImpl(a1, 7LL, v7);
  }
  return result;
}
