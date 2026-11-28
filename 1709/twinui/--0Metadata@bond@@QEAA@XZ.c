/*
 * XREFs of ??0Metadata@bond@@QEAA@XZ @ 0x180087ADC
 * Callers:
 *     ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180087A60 (--$MetadataInit@H@reflection@bond@@YA-AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV-.c)
 *     ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18009EB14 (--$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV-$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEA.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x180088234 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::Metadata::Metadata(bond::Metadata *this)
{
  this->name._Myres = 15LL;
  this->name._Mysize = 0LL;
  this->name._Bx._Buf[0] = 0;
  this->qualified_name._Myres = 15LL;
  this->qualified_name._Mysize = 0LL;
  this->qualified_name._Bx._Buf[0] = 0;
  this->attributes._Myhead = 0LL;
  this->attributes._Mysize = 0LL;
  this->attributes._Myhead = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode((std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const ,std::string >> > *)this);
  this->modifier = Optional;
  this->default_value.uint_value = 0LL;
  this->default_value.int_value = 0LL;
  this->default_value.double_value = 0.0;
  this->default_value.string_value._Myres = 15LL;
  this->default_value.string_value._Mysize = 0LL;
  this->default_value.string_value._Bx._Buf[0] = 0;
  this->default_value.wstring_value._Myres = 7LL;
  this->default_value.wstring_value._Mysize = 0LL;
  this->default_value.wstring_value._Bx._Buf[0] = 0;
  this->default_value.nothing = 0;
}
