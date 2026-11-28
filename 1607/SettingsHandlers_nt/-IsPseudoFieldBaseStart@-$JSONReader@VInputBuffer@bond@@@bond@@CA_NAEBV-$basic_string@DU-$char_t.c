/*
 * XREFs of ?IsPseudoFieldBaseStart@?$JSONReader@VInputBuffer@bond@@@bond@@CA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18026C29C
 * Callers:
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18026D98C (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ?classic@locale@std@@SAAEBV12@XZ @ 0x18001D3A4 (-classic@locale@std@@SAAEBV12@XZ.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x180262100 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 */

char __fastcall bond::JSONReader<bond::InputBuffer>::IsPseudoFieldBaseStart(_QWORD *a1)
{
  _QWORD *v1; // rdi
  unsigned __int64 v2; // rsi
  _QWORD *v4; // rbx
  std::locale *v5; // rax
  __int64 v6; // rbx

  v1 = a1;
  if ( a1[3] >= 0x10uLL )
    a1 = (_QWORD *)*a1;
  v2 = 8LL;
  if ( strncmp((const char *)a1, "__base__", 8uLL) )
    return 0;
  while ( v2 < v1[2] )
  {
    if ( v1[3] < 0x10uLL )
      v4 = v1;
    else
      v4 = (_QWORD *)*v1;
    v5 = std::locale::classic();
    v6 = *((unsigned __int8 *)v4 + v2);
    if ( (*(_BYTE *)(*((_QWORD *)std::use_facet<std::ctype<char>>(v5) + 3) + 2 * v6) & 4) == 0 )
      return 0;
    ++v2;
  }
  return 1;
}
