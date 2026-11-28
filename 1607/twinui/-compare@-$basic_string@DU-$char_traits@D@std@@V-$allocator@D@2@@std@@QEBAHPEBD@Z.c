/*
 * XREFs of ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHPEBD@Z @ 0x1803D1954
 * Callers:
 *     ??8locale@std@@QEBA_NAEBV01@@Z @ 0x1803C2DB8 (--8locale@std@@QEBA_NAEBV01@@Z.c)
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803C6BB0 (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1803C8DF4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAH_K0PEBD0@Z @ 0x180084EFC (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAH_K0PEBD0@Z.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x180085A08 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 */

__int64 __fastcall std::string::compare(_QWORD *a1, _BYTE *a2)
{
  size_t v4; // rax
  __int64 v5; // rdx

  v4 = std::char_traits<char>::length(a2);
  return std::string::compare(a1, v5, a1[2], a2, v4);
}
