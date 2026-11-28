/*
 * XREFs of ?_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z @ 0x1802767D8
 * Callers:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18026F08C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x18026F170 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x18026F254 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1802C0630 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1802C0714 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ?_Getgloballocale@locale@std@@CAPEAV_Locimp@12@XZ @ 0x1800FF6F0 (-_Getgloballocale@locale@std@@CAPEAV_Locimp@12@XZ.c)
 */

const std::locale::facet *__fastcall std::locale::_Getfacet(std::locale *this, unsigned __int64 _Id)
{
  __int64 v3; // rbx
  std::locale::_Locimp *Ptr; // rdx
  const std::locale::facet *result; // rax
  std::locale::_Locimp *v6; // rax

  v3 = 0LL;
  Ptr = this->_Ptr;
  if ( _Id >= this->_Ptr->_Facetcount )
    result = 0LL;
  else
    result = Ptr->_Facetvec[_Id];
  if ( !result && Ptr->_Xparent )
  {
    v6 = std::locale::_Getgloballocale();
    if ( _Id < v6->_Facetcount )
      return v6->_Facetvec[_Id];
    return (const std::locale::facet *)v3;
  }
  return result;
}
