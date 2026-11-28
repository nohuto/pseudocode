/*
 * XREFs of ?GetMetadata@Schema@SerializableExceptionBase@bond@@SA?AUMetadata@3@XZ @ 0x18002E688
 * Callers:
 *     _dynamic_initializer_for__bond::SerializableExceptionBase::Schema::metadata__ @ 0x1800070E0 (_dynamic_initializer_for__bond--SerializableExceptionBase--Schema--metadata__.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18002A6C8 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBD0AEBV-$map@V-$basic_string@DU-$char_traits@D@.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18002AB88 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18002C670 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
bond::Metadata *__fastcall bond::SerializableExceptionBase::Schema::GetMetadata(
        std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const ,std::string >> > *result)
{
  std::map<std::string,std::string> attributes; // [rsp+30h] [rbp-18h] BYREF

  attributes._Mysize = 0LL;
  attributes._Myhead = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode(result);
  bond::reflection::MetadataInit(
    (std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const ,std::string >> > *)&bond::SerializableExceptionBase::Schema::metadata,
    "SerializableExceptionBase",
    "bond.SerializableExceptionBase",
    &attributes);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Tidy(&attributes);
  operator delete(attributes._Myhead);
  return &bond::SerializableExceptionBase::Schema::metadata;
}
