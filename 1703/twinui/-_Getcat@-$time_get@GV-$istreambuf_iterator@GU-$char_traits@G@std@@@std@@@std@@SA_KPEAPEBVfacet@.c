/*
 * XREFs of ?_Getcat@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180109840
 * Callers:
 *     ??$use_facet@V?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180107864 (--$use_facet@V-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Init@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x18010E378 (-_Init@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@IEAAXAEBV_Locinfo@2.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x18026F848 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x18026FFE8 (--1_Locinfo@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
unsigned __int64 __fastcall std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getcat(
        std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > **_Ppf,
        const std::locale *_Ploc)
{
  char v4; // si
  std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *v5; // rbx
  std::locale::_Locimp *Ptr; // rax
  const char *Myptr; // rdx
  const std::_Locinfo *v8; // rax
  std::_Locinfo v10; // [rsp+28h] [rbp-80h] BYREF

  v4 = 0;
  if ( _Ppf && !*_Ppf )
  {
    v5 = (std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *)operator new(0x60uLL);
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
      std::_Locinfo::_Locinfo(&v10, Myptr);
      v4 = 1;
      v5->_Refs = 0;
      v5->__vftable = (std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> >_vtbl *)std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::`vftable';
      std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Init(v5, v8);
    }
    else
    {
      v5 = 0LL;
    }
    *_Ppf = v5;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo(&v10);
  }
  return 5LL;
}
