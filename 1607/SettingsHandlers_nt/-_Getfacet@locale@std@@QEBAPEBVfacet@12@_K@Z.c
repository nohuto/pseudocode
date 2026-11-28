/*
 * XREFs of ?_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z @ 0x18012ED2C
 * Callers:
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x180126720 (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180126808 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x180262100 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x1802621E8 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1802622D0 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x1802623B8 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ?_Getgloballocale@locale@std@@CAPEAV_Locimp@12@XZ @ 0x18001D0C0 (-_Getgloballocale@locale@std@@CAPEAV_Locimp@12@XZ.c)
 */

const struct std::locale::facet *__fastcall std::locale::_Getfacet(std::locale *this, unsigned __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  const struct std::locale::facet *result; // rax
  struct std::locale::_Locimp *v6; // rax

  v3 = 0LL;
  v4 = *(_QWORD *)this;
  if ( a2 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
    result = 0LL;
  else
    result = *(const struct std::locale::facet **)(*(_QWORD *)(v4 + 16) + 8 * a2);
  if ( !result && *(_BYTE *)(v4 + 36) )
  {
    v6 = std::locale::_Getgloballocale();
    if ( a2 < *((_QWORD *)v6 + 3) )
      return *(const struct std::locale::facet **)(*((_QWORD *)v6 + 2) + 8 * a2);
    return (const struct std::locale::facet *)v3;
  }
  return result;
}
