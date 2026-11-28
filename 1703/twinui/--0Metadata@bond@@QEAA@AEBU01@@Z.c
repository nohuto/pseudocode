/*
 * XREFs of ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x1804DCB34
 * Callers:
 *     ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1804DC950 (--$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDe.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002C150 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18006A70C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@AEBV?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@1@@Z @ 0x1804DCA4C (--0-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall bond::Metadata::Metadata(bond::Metadata *this, const bond::Metadata *__that)
{
  const std::allocator<std::pair<std::string const ,std::string > > *v4; // r8

  std::string::string(&this->name, &__that->name);
  std::string::string(&this->qualified_name, &__that->qualified_name);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>(
    &this->attributes,
    &__that->attributes,
    v4);
  this->modifier = __that->modifier;
  this->default_value.uint_value = __that->default_value.uint_value;
  this->default_value.int_value = __that->default_value.int_value;
  this->default_value.double_value = __that->default_value.double_value;
  std::string::string(&this->default_value.string_value, &__that->default_value.string_value);
  std::wstring::wstring(&this->default_value.wstring_value, &__that->default_value.wstring_value);
  this->default_value.nothing = __that->default_value.nothing;
}
