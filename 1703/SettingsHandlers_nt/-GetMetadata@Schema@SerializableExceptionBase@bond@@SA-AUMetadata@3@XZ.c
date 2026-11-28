/*
 * XREFs of ?GetMetadata@Schema@SerializableExceptionBase@bond@@SA?AUMetadata@3@XZ @ 0x180005648
 * Callers:
 *     _dynamic_initializer_for__bond::SerializableExceptionBase::Schema::metadata__ @ 0x180002800 (_dynamic_initializer_for__bond--SerializableExceptionBase--Schema--metadata__.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180007BC0 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBD0AEBV-$map@V-$basic_string@DU-$char_traits@D@.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@@Z @ 0x180008940 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V1.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18000A8E0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-_ea_18000A8E0.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall bond::SerializableExceptionBase::Schema::GetMetadata(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // [rsp+30h] [rbp-18h] BYREF
  __int64 v6; // [rsp+38h] [rbp-10h]

  v6 = 0LL;
  v5 = (_QWORD *)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode(
                   a1,
                   a2,
                   a3,
                   a4);
  bond::reflection::MetadataInit(
    &bond::SerializableExceptionBase::Schema::metadata,
    "SerializableExceptionBase",
    "bond.SerializableExceptionBase");
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Erase(
    &v5,
    v5[1]);
  v5[1] = v5;
  *v5 = v5;
  v5[2] = v5;
  v6 = 0LL;
  operator delete(v5);
  return &bond::SerializableExceptionBase::Schema::metadata;
}
