/*
 * XREFs of ??$Read@F@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x1800D809C
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1800D5E30 (--$BasicTypeField@V-$To@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$R_ea_1800D5E30.c)
 *     ??$Deserialize@H@?$value@FAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1801F6520 (--$Deserialize@H@-$value@FAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000A660 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$?6V?$allocator@D@std@@@?$lexical_stream_limited_src@DU?$char_traits@D@std@@$0A@@detail@boost@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D5934 (--$-6V-$allocator@D@std@@@-$lexical_stream_limited_src@DU-$char_traits@D@std@@$0A@@detail@boost@.c)
 *     ??$shr_signed@F@?$lexical_stream_limited_src@DU?$char_traits@D@std@@$0A@@detail@boost@@AEAA_NAEAF@Z @ 0x1800DFAE8 (--$shr_signed@F@-$lexical_stream_limited_src@DU-$char_traits@D@std@@$0A@@detail@boost@@AEAA_NAEA.c)
 *     ??$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z @ 0x1800DFD50 (--$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z.c)
 *     ??0bad_lexical_cast@boost@@QEAA@AEBVtype_info@@0@Z @ 0x1800E2C8C (--0bad_lexical_cast@boost@@QEAA@AEBVtype_info@@0@Z.c)
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEBAAEBW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@XZ @ 0x1800E5134 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSONReader@V.c)
 *     ??G?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1800E5168 (--G-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSONReader@V.c)
 *     ?GetString@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E7338 (-GetString@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV-$basic_string@DU-$char_traits@D@std@.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1800E7C54 (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     ?end@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@2@XZ @ 0x1800EEE00 (-end@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonReaderS.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::JSONReader<bond::InputBuffer>::Read<short>(__int64 a1, _WORD *a2)
{
  __int64 v4; // r8
  const struct type_info *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rax
  char v10; // [rsp+28h] [rbp-29h] BYREF
  char v11; // [rsp+2Ah] [rbp-27h] BYREF
  __int16 v12; // [rsp+2Ch] [rbp-25h] BYREF
  _QWORD v13[4]; // [rsp+30h] [rbp-21h] BYREF
  _BYTE v14[40]; // [rsp+50h] [rbp-1h] BYREF
  void *v15[4]; // [rsp+78h] [rbp+27h] BYREF

  v13[3] = -2LL;
  v15[3] = (void *)15;
  v15[2] = 0LL;
  LOBYTE(v15[0]) = 0;
  bond::JSONReader<bond::InputBuffer>::GetString(a1, v15);
  LOBYTE(v4) = 1;
  bond::JSONReader<bond::InputBuffer>::MatchTokenImpl(a1, 7LL, v4);
  v13[0] = &v10;
  v13[1] = &v11;
  if ( !boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0>::operator<<<std::allocator<char>>(
          v13,
          v15)
    || !(unsigned __int8)boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0>::shr_signed<short>(
                           v13,
                           &v12) )
  {
    v9 = boost::bad_lexical_cast::bad_lexical_cast(
           (boost::bad_lexical_cast *)v14,
           v5,
           (const struct type_info *)&short `RTTI Type Descriptor');
    boost::throw_exception<boost::bad_lexical_cast>(v9);
  }
  *a2 = v12;
  v6 = std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::end(
         a1,
         v13);
  v7 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::operator-(
         v6,
         v14);
  if ( *(_DWORD *)std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::operator*(v7) == 3 )
  {
    LOBYTE(v8) = 1;
    bond::JSONReader<bond::InputBuffer>::MatchTokenImpl(a1, 7LL, v8);
  }
  std::string::_Tidy(v15, 1, 0LL);
}
