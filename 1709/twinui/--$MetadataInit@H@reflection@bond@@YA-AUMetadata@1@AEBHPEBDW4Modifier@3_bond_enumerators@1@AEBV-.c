/*
 * XREFs of ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180087A60
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata__ @ 0x180006210 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_defaultAction.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__ @ 0x180006320 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s__ea_180006320.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata__ @ 0x180006CD0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_toolId_metadata_.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18003E170 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003E938 (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180087ADC (--0Metadata@bond@@QEAA@XZ.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x180088288 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::Metadata *__fastcall bond::reflection::MetadataInit<int>(
        bond::Metadata *result,
        const int *default_value,
        char *name,
        bond::_bond_enumerators::Modifier::Modifier attributes,
        const std::map<std::string,std::string> *default_value_0)
{
  size_t v8; // rax

  bond::Metadata::Metadata(result);
  v8 = std::char_traits<char>::length(name);
  std::string::assign(&result->name, name, v8);
  result->modifier = Optional;
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    &result->attributes,
    default_value_0);
  result->default_value.int_value = *default_value;
  return result;
}
