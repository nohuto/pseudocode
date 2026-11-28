/*
 * XREFs of ?_Getcat@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180118D04
 * Callers:
 *     ??$use_facet@V?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180118474 (--$use_facet@V-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEBV.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Gettnames@_Locinfo@std@@QEBA?AV_Timevec@2@XZ @ 0x18011A178 (-_Gettnames@_Locinfo@std@@QEBA-AV_Timevec@2@XZ.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x18026F848 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x18026FFE8 (--1_Locinfo@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::time_put<char,std::ostreambuf_iterator<char>>::_Getcat(
        std::locale::facet **_Ppf,
        const std::locale *_Ploc)
{
  char v4; // si
  std::locale::facet *v5; // rbx
  std::locale::_Locimp *Ptr; // rax
  const char *Myptr; // rdx
  std::_Locinfo *v8; // rax
  std::_Timevec *v9; // rax
  std::_Locinfo v11; // [rsp+28h] [rbp-70h] BYREF
  std::_Timevec result; // [rsp+A0h] [rbp+8h] BYREF

  v4 = 0;
  LODWORD(result._Timeptr) = 0;
  if ( _Ppf && !*_Ppf )
  {
    v5 = (std::locale::facet *)operator new(0x18uLL);
    result._Timeptr = v5;
    if ( v5 )
    {
      Ptr = _Ploc->_Ptr;
      if ( _Ploc->_Ptr )
      {
        Myptr = Ptr->_Name._Myptr;
        if ( !Myptr )
          Myptr = &Ptr->_Name._Nul;
      }
      else
      {
        Myptr = byte_18056D013;
      }
      std::_Locinfo::_Locinfo(&v11, Myptr);
      v4 = 1;
      v5->_Refs = 0;
      v5->__vftable = (std::locale::facet_vtbl *)std::time_put<char,std::ostreambuf_iterator<char>>::`vftable';
      v5[1].__vftable = 0LL;
      v9 = std::_Locinfo::_Gettnames(v8, &result);
      v5[1].__vftable = (std::locale::facet_vtbl *)v9->_Timeptr;
      v9->_Timeptr = 0LL;
      free(result._Timeptr);
    }
    else
    {
      v5 = 0LL;
    }
    *_Ppf = v5;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo(&v11);
  }
  return 5LL;
}
