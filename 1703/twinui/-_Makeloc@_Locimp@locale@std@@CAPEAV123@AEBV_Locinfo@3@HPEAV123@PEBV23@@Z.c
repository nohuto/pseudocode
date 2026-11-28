/*
 * XREFs of ?_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x1801033FC
 * Callers:
 *     ?_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z @ 0x18010331C (-_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800FF514 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800FF598 (--1_Lockit@std@@QEAA@XZ.c)
 *     _Getctype @ 0x1800FFA34 (_Getctype.c)
 *     ??$use_facet@V?$codecvt@DDH@std@@@std@@YAAEBV?$codecvt@DDH@0@AEBVlocale@0@@Z @ 0x1801004DC (--$use_facet@V-$codecvt@DDH@std@@@std@@YAAEBV-$codecvt@DDH@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180100618 (--$use_facet@V-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??$use_facet@V?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180100754 (--$use_facet@V-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ?_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z @ 0x18010322C (-_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z.c)
 *     ?_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18010E7E8 (-_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ?_Makewloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18010F4B8 (-_Makewloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ?_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18011A37C (-_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1802C0630 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1802C0714 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x1802C48B4 (--4-$_Yarn@D@std@@QEAAAEAV01@PEBD@Z.c)
 *     ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1802CA688 (-_Init@-$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 */

// Hidden C++ exception states: #wind=10
std::locale::_Locimp *__fastcall std::locale::_Locimp::_Makeloc(
        const std::_Locinfo *lobj,
        int cat,
        std::locale::_Locimp *ptrimp,
        const std::locale *ptrloc)
{
  int v8; // r15d
  char *v9; // rax
  std::locale::facet *v10; // rbx
  unsigned __int64 v11; // r8
  std::locale::facet *v12; // rdx
  unsigned __int64 Id; // rbx
  const std::ctype<char> *v14; // rax
  std::locale::facet *v15; // rax
  std::locale::facet *v16; // rbx
  unsigned __int64 v17; // r8
  std::locale::facet *v18; // rax
  std::locale::facet *v19; // rbx
  unsigned __int64 v20; // r8
  std::locale::facet *v21; // rdx
  unsigned __int64 v22; // rbx
  std::num_get<char,std::istreambuf_iterator<char> > *v23; // rax
  unsigned __int64 v24; // rbx
  const std::num_put<char,std::ostreambuf_iterator<char> > *v25; // rax
  std::numpunct<char> *v26; // rax
  std::numpunct<char> *v27; // rbx
  unsigned __int64 v28; // r8
  std::locale::facet *v29; // rdx
  unsigned __int64 v30; // rbx
  const std::numpunct<char> *v31; // rax
  std::locale::facet *v32; // rax
  std::locale::facet *v33; // rbx
  unsigned __int64 v34; // r8
  std::locale::facet *v35; // rdx
  unsigned __int64 v36; // rbx
  const std::codecvt<char,char,int> *v37; // rax
  char *Myptr; // rdx
  _Ctypevec result; // [rsp+28h] [rbp-28h] BYREF
  std::_Lockit v41; // [rsp+98h] [rbp+48h] BYREF

  v41._Locktype = 0;
  v8 = cat & 2;
  if ( (cat & 2) != 0 )
  {
    if ( ptrloc )
    {
      Id = std::ctype<char>::id._Id;
      if ( !std::ctype<char>::id._Id )
      {
        std::_Lockit::_Lockit(&v41, 0);
        if ( !std::ctype<char>::id._Id )
          std::ctype<char>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v41);
        Id = std::ctype<char>::id._Id;
      }
      v14 = std::use_facet<std::ctype<char>>(ptrloc);
      v11 = Id;
      v12 = &v14->std::ctype_base;
    }
    else
    {
      v9 = (char *)operator new(0x30uLL);
      v10 = (std::locale::facet *)v9;
      if ( v9 )
      {
        *((_DWORD *)v9 + 2) = 0;
        *(_QWORD *)v9 = std::ctype<char>::`vftable';
        *(_Ctypevec *)(v9 + 16) = *Getctype(&result);
      }
      else
      {
        v10 = 0LL;
      }
      v11 = std::ctype<char>::id._Id;
      if ( !std::ctype<char>::id._Id )
      {
        std::_Lockit::_Lockit(&v41, 0);
        if ( !std::ctype<char>::id._Id )
          std::ctype<char>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v41);
        v11 = std::ctype<char>::id._Id;
      }
      v12 = v10;
    }
    std::locale::_Locimp::_Locimp_Addfac(ptrimp, v12, v11);
  }
  if ( (cat & 8) != 0 )
  {
    if ( ptrloc )
    {
      v22 = std::num_get<char,std::istreambuf_iterator<char>>::id._Id;
      if ( !std::num_get<char,std::istreambuf_iterator<char>>::id._Id )
      {
        std::_Lockit::_Lockit(&v41, 0);
        if ( !std::num_get<char,std::istreambuf_iterator<char>>::id._Id )
          std::num_get<char,std::istreambuf_iterator<char>>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v41);
        v22 = std::num_get<char,std::istreambuf_iterator<char>>::id._Id;
      }
      v23 = (std::num_get<char,std::istreambuf_iterator<char> > *)std::use_facet<std::num_get<char,std::istreambuf_iterator<char>>>(ptrloc);
      std::locale::_Locimp::_Locimp_Addfac(ptrimp, v23, v22);
      v24 = std::num_put<char,std::ostreambuf_iterator<char>>::id._Id;
      if ( !std::num_put<char,std::ostreambuf_iterator<char>>::id._Id )
      {
        std::_Lockit::_Lockit(&v41, 0);
        if ( !std::num_put<char,std::ostreambuf_iterator<char>>::id._Id )
          std::num_put<char,std::ostreambuf_iterator<char>>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v41);
        v24 = std::num_put<char,std::ostreambuf_iterator<char>>::id._Id;
      }
      v25 = std::use_facet<std::num_put<char,std::ostreambuf_iterator<char>>>(ptrloc);
      v20 = v24;
      v21 = &v25->std::locale::facet;
    }
    else
    {
      v15 = (std::locale::facet *)operator new(0x10uLL);
      v16 = v15;
      if ( v15 )
      {
        v15->_Refs = 0;
        v15->__vftable = (std::locale::facet_vtbl *)std::num_get<char,std::istreambuf_iterator<char>>::`vftable';
      }
      else
      {
        v16 = 0LL;
      }
      v17 = std::num_get<char,std::istreambuf_iterator<char>>::id._Id;
      if ( !std::num_get<char,std::istreambuf_iterator<char>>::id._Id )
      {
        std::_Lockit::_Lockit(&v41, 0);
        if ( !std::num_get<char,std::istreambuf_iterator<char>>::id._Id )
          std::num_get<char,std::istreambuf_iterator<char>>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v41);
        v17 = std::num_get<char,std::istreambuf_iterator<char>>::id._Id;
      }
      std::locale::_Locimp::_Locimp_Addfac(ptrimp, v16, v17);
      v18 = (std::locale::facet *)operator new(0x10uLL);
      v19 = v18;
      if ( v18 )
      {
        v18->_Refs = 0;
        v18->__vftable = (std::locale::facet_vtbl *)std::num_put<char,std::ostreambuf_iterator<char>>::`vftable';
      }
      else
      {
        v19 = 0LL;
      }
      v20 = std::num_put<char,std::ostreambuf_iterator<char>>::id._Id;
      if ( !std::num_put<char,std::ostreambuf_iterator<char>>::id._Id )
      {
        std::_Lockit::_Lockit(&v41, 0);
        if ( !std::num_put<char,std::ostreambuf_iterator<char>>::id._Id )
          std::num_put<char,std::ostreambuf_iterator<char>>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v41);
        v20 = std::num_put<char,std::ostreambuf_iterator<char>>::id._Id;
      }
      v21 = v19;
    }
    std::locale::_Locimp::_Locimp_Addfac(ptrimp, v21, v20);
  }
  if ( (cat & 8) != 0 )
  {
    if ( ptrloc )
    {
      v30 = std::numpunct<char>::id._Id;
      if ( !std::numpunct<char>::id._Id )
      {
        std::_Lockit::_Lockit(&v41, 0);
        if ( !std::numpunct<char>::id._Id )
          std::numpunct<char>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v41);
        v30 = std::numpunct<char>::id._Id;
      }
      v31 = std::use_facet<std::numpunct<char>>(ptrloc);
      v28 = v30;
      v29 = &v31->std::locale::facet;
    }
    else
    {
      v26 = (std::numpunct<char> *)operator new(0x30uLL);
      v27 = v26;
      if ( v26 )
      {
        v26->_Refs = 0;
        v26->__vftable = (std::numpunct<char>_vtbl *)std::numpunct<char>::`vftable';
        std::numpunct<char>::_Init(v26, lobj, 0);
      }
      else
      {
        v27 = 0LL;
      }
      v28 = std::numpunct<char>::id._Id;
      if ( !std::numpunct<char>::id._Id )
      {
        std::_Lockit::_Lockit(&v41, 0);
        if ( !std::numpunct<char>::id._Id )
          std::numpunct<char>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v41);
        v28 = std::numpunct<char>::id._Id;
      }
      v29 = v27;
    }
    std::locale::_Locimp::_Locimp_Addfac(ptrimp, v29, v28);
  }
  if ( v8 )
  {
    if ( ptrloc )
    {
      v36 = std::codecvt<char,char,int>::id._Id;
      if ( !std::codecvt<char,char,int>::id._Id )
      {
        std::_Lockit::_Lockit(&v41, 0);
        if ( !std::codecvt<char,char,int>::id._Id )
          std::codecvt<char,char,int>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v41);
        v36 = std::codecvt<char,char,int>::id._Id;
      }
      v37 = std::use_facet<std::codecvt<char,char,int>>(ptrloc);
      v34 = v36;
      v35 = &v37->std::codecvt_base;
    }
    else
    {
      v32 = (std::locale::facet *)operator new(0x10uLL);
      v33 = v32;
      if ( v32 )
      {
        v32->_Refs = 0;
        v32->__vftable = (std::locale::facet_vtbl *)std::codecvt<char,char,int>::`vftable';
      }
      else
      {
        v33 = 0LL;
      }
      v34 = std::codecvt<char,char,int>::id._Id;
      if ( !std::codecvt<char,char,int>::id._Id )
      {
        std::_Lockit::_Lockit(&v41, 0);
        if ( !std::codecvt<char,char,int>::id._Id )
          std::codecvt<char,char,int>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v41);
        v34 = std::codecvt<char,char,int>::id._Id;
      }
      v35 = v33;
    }
    std::locale::_Locimp::_Locimp_Addfac(ptrimp, v35, v34);
  }
  std::locale::_Locimp::_Makexloc(lobj, cat, ptrimp, ptrloc);
  std::locale::_Locimp::_Makewloc(lobj, cat, ptrimp, ptrloc);
  std::locale::_Locimp::_Makeushloc(lobj, cat, ptrimp, ptrloc);
  ptrimp->_Catmask |= cat;
  Myptr = lobj->_Newlocname._Myptr;
  if ( !Myptr )
    Myptr = &lobj->_Newlocname._Nul;
  std::_Yarn<char>::operator=(&ptrimp->_Name, Myptr);
  return ptrimp;
}
