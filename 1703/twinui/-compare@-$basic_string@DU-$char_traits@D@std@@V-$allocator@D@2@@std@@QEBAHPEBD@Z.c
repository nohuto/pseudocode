/*
 * XREFs of ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHPEBD@Z @ 0x1802CC490
 * Callers:
 *     ??8locale@std@@QEBA_NAEBV01@@Z @ 0x1802C4E58 (--8locale@std@@QEBA_NAEBV01@@Z.c)
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C694C (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAH_K0PEBD0@Z @ 0x18002C0E4 (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAH_K0PEBD0@Z.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x18002C6C4 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 */

__int64 __fastcall std::string::compare(std::string *this, const char *_Ptr)
{
  size_t _Off; // rax
  unsigned __int64 v5; // rdx

  _Off = std::char_traits<char>::length(_Ptr);
  return std::string::compare(this, v5, this->_Mysize, _Ptr, _Off);
}
