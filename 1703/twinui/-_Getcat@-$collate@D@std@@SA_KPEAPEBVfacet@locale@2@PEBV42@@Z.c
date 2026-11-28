/*
 * XREFs of ?_Getcat@?$collate@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180118718
 * Callers:
 *     ??$use_facet@V?$collate@D@std@@@std@@YAAEBV?$collate@D@0@AEBVlocale@0@@Z @ 0x180117BD0 (--$use_facet@V-$collate@D@std@@@std@@YAAEBV-$collate@D@0@AEBVlocale@0@@Z.c)
 *     ?_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18011A37C (-_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     _Getcoll @ 0x18011DA78 (_Getcoll.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x18026F848 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x18026FFE8 (--1_Locinfo@std@@QEAA@XZ.c)
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1802CEE28 (-name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int64 __fastcall std::collate<char>::_Getcat(_Collvec **_Ppf, std::locale *_Ploc)
{
  char v4; // bl
  _Collvec *v5; // rdi
  std::string *Ptr; // rax
  _Collvec v8; // [rsp+30h] [rbp-B8h] BYREF
  std::_Locinfo v9; // [rsp+40h] [rbp-A8h] BYREF
  std::string result; // [rsp+A8h] [rbp-40h] BYREF

  v4 = 0;
  if ( _Ppf && !*_Ppf )
  {
    v5 = (_Collvec *)operator new(0x20uLL);
    *(_QWORD *)&v8._Hand = v5;
    if ( v5 )
    {
      Ptr = std::locale::name(_Ploc, &result);
      if ( Ptr->_Myres >= 0x10 )
        Ptr = (std::string *)Ptr->_Bx._Ptr;
      std::_Locinfo::_Locinfo(&v9, Ptr->_Bx._Buf);
      v4 = 3;
      LODWORD(v5->_LocaleName) = 0;
      *(_QWORD *)&v5->_Hand = std::collate<char>::`vftable';
      v5[1] = *Getcoll(&v8);
    }
    else
    {
      v5 = 0LL;
    }
    *_Ppf = v5;
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      std::_Locinfo::~_Locinfo(&v9);
    }
    if ( (v4 & 1) != 0 && result._Myres >= 0x10 )
      operator delete(result._Bx._Ptr);
  }
  return 1LL;
}
