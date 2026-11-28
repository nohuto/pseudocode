/*
 * XREFs of ?IsPseudoFieldBaseStart@?$JSONReader@VInputBuffer@bond@@@bond@@CA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C6EF4
 * Callers:
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ?classic@locale@std@@SAAEBV12@XZ @ 0x1800FF9A0 (-classic@locale@std@@SAAEBV12@XZ.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1802C0630 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 */

char __fastcall bond::JSONReader<bond::InputBuffer>::IsPseudoFieldBaseStart(const std::string *fieldName)
{
  const std::string *v1; // rdi
  unsigned __int64 v2; // rsi
  const std::string *Ptr; // rbx
  std::locale *v5; // rax
  __int64 v6; // rbx

  v1 = fieldName;
  if ( fieldName->_Myres >= 0x10 )
    fieldName = (const std::string *)fieldName->_Bx._Ptr;
  v2 = 8LL;
  if ( strncmp(fieldName->_Bx._Buf, "__base__", 8uLL) )
    return 0;
  while ( v2 < v1->_Mysize )
  {
    if ( v1->_Myres < 0x10 )
      Ptr = v1;
    else
      Ptr = (const std::string *)v1->_Bx._Ptr;
    v5 = (std::locale *)std::locale::classic();
    v6 = (unsigned __int8)Ptr->_Bx._Buf[v2];
    if ( (std::use_facet<std::ctype<char>>(v5)->_Ctype._Table[v6] & 4) == 0 )
      return 0;
    ++v2;
  }
  return 1;
}
