/*
 * XREFs of ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAXXZ @ 0x18002B690
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180027CBC (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1800280D4 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180028284 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x18002B0D8 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ?GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18002DD50 (-GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18002DE40 (-GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18002DF30 (-GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@Polymorphic@bond@@SA?AUMetadata@3@XZ @ 0x18002E020 (-GetMetadata@Schema@Polymorphic@bond@@SA-AUMetadata@3@XZ.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char__________::_1_::catch$8 @ 0x18013A358 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_18013A358.c)
 * Callees:
 *     <none>
 */

void __fastcall std::deque<std::pair<std::string,std::string>>::_Tidy(
        std::deque<std::pair<std::string,std::string >> *this)
{
  unsigned __int64 Mysize; // rcx
  std::pair<std::string,std::string > *v3; // rbx
  unsigned __int64 Mapsize; // rbx
  std::pair<std::string,std::string > *v6; // rcx
  std::pair<std::string,std::string > **Map; // rcx

  while ( 1 )
  {
    Mysize = this->_Mysize;
    if ( !Mysize )
      break;
    v3 = this->_Map[(this->_Mapsize - 1) & (Mysize + this->_Myoff - 1)];
    if ( v3->second._Myres >= 0x10 )
      operator delete(v3->second._Bx._Ptr);
    v3->second._Myres = 15LL;
    v3->second._Mysize = 0LL;
    v3->second._Bx._Buf[0] = 0;
    if ( v3->first._Myres >= 0x10 )
      operator delete(v3->first._Bx._Ptr);
    v3->first._Myres = 15LL;
    v3->first._Mysize = 0LL;
    v3->first._Bx._Buf[0] = 0;
    if ( this->_Mysize-- == 1 )
      this->_Myoff = 0LL;
  }
  Mapsize = this->_Mapsize;
  while ( Mapsize )
  {
    v6 = this->_Map[--Mapsize];
    if ( v6 )
      operator delete(v6);
  }
  Map = this->_Map;
  if ( Map )
    operator delete(Map);
  this->_Map = 0LL;
  this->_Mapsize = 0LL;
}
