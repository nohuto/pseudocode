/*
 * XREFs of ??$MetadataInit@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@reflection@bond@@YA?AUMetadata@1@AEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@PEBDW4Modifier@741@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000C504
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::s_languageType_metadata__ @ 0x180004C40 (_dynamic_initializer_for__Windows--Data--LunarCalendar--Schema--s_languageType_metadata__.c)
 * Callees:
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180008B10 (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180009D90 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x18000A1D0 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18000A1F0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-_ea_18000A1F0.c)
 */

// Hidden C++ exception states: #wind=3
void *__fastcall bond::reflection::MetadataInit<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>(
        __int64 a1,
        int *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  size_t v6; // rax

  qword_1803BF418 = 15LL;
  qword_1803BF410 = 0LL;
  Windows::Data::LunarCalendar::Schema::s_languageType_metadata = 0;
  qword_1803BF438 = 15LL;
  qword_1803BF430 = 0LL;
  byte_1803BF420 = 0;
  xmmword_1803BF440 = 0LL;
  *(_QWORD *)&xmmword_1803BF440 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode();
  dword_1803BF450 = 0;
  qword_1803BF458 = 0LL;
  qword_1803BF460 = 0LL;
  qword_1803BF468 = 0LL;
  qword_1803BF488 = 15LL;
  qword_1803BF480 = 0LL;
  byte_1803BF470 = 0;
  qword_1803BF4A8 = 7LL;
  qword_1803BF4A0 = 0LL;
  word_1803BF490 = 0;
  byte_1803BF4B0 = 0;
  v6 = std::char_traits<char>::length("languageType");
  std::string::assign((const void **)&Windows::Data::LunarCalendar::Schema::s_languageType_metadata, "languageType", v6);
  dword_1803BF450 = 0;
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    (__int64 *)&xmmword_1803BF440,
    a5);
  qword_1803BF460 = *a2;
  return &Windows::Data::LunarCalendar::Schema::s_languageType_metadata;
}
