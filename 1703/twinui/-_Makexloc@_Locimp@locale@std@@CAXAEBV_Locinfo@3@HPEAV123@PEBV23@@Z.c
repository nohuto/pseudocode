/*
 * XREFs of ?_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18011A37C
 * Callers:
 *     ?_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x1801033FC (-_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800FF514 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800FF598 (--1_Lockit@std@@QEAA@XZ.c)
 *     ?_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z @ 0x18010322C (-_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z.c)
 *     ??$use_facet@V?$collate@D@std@@@std@@YAAEBV?$collate@D@0@AEBVlocale@0@@Z @ 0x180117BD0 (--$use_facet@V-$collate@D@std@@@std@@YAAEBV-$collate@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$messages@D@std@@@std@@YAAEBV?$messages@D@0@AEBVlocale@0@@Z @ 0x180117D0C (--$use_facet@V-$messages@D@std@@@std@@YAAEBV-$messages@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180117E48 (--$use_facet@V-$money_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEB.c)
 *     ??$use_facet@V?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180117F84 (--$use_facet@V-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEB.c)
 *     ??$use_facet@V?$moneypunct@D$00@std@@@std@@YAAEBV?$moneypunct@D$00@0@AEBVlocale@0@@Z @ 0x1801180C0 (--$use_facet@V-$moneypunct@D$00@std@@@std@@YAAEBV-$moneypunct@D$00@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$moneypunct@D$0A@@std@@@std@@YAAEBV?$moneypunct@D$0A@@0@AEBVlocale@0@@Z @ 0x1801181FC (--$use_facet@V-$moneypunct@D$0A@@std@@@std@@YAAEBV-$moneypunct@D$0A@@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180118338 (--$use_facet@V-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEBV.c)
 *     ??$use_facet@V?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180118474 (--$use_facet@V-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEBV.c)
 *     ?_Getcat@?$collate@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180118718 (-_Getcat@-$collate@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Gettnames@_Locinfo@std@@QEBA?AV_Timevec@2@XZ @ 0x18011A178 (-_Gettnames@_Locinfo@std@@QEBA-AV_Timevec@2@XZ.c)
 *     ?_Init@?$_Mpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18011A198 (-_Init@-$_Mpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     ?_Init@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x18011A340 (-_Init@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@IEAAXAEBV_Locinfo@2.c)
 *     _Getcoll @ 0x18011DA78 (_Getcoll.c)
 */

// Hidden C++ exception states: #wind=22
void __fastcall std::locale::_Locimp::_Makexloc(
        std::_Locinfo *lobj,
        int cat,
        std::locale::_Locimp *ptrimp,
        const std::locale *ptrloc)
{
  char v6; // r15
  _Collvec *v8; // rax
  std::locale::facet *v9; // rbx
  unsigned __int64 v10; // r8
  std::locale::facet *v11; // rdx
  unsigned __int64 Id; // rbx
  const std::collate<char> *v13; // rax
  std::locale::facet *v14; // rax
  std::locale::facet *v15; // rbx
  unsigned __int64 v16; // r8
  std::locale::facet *v17; // rdx
  unsigned __int64 v18; // rbx
  const std::messages<char> *v19; // rax
  std::locale::facet *v20; // rax
  std::locale::facet *v21; // rbx
  unsigned __int64 v22; // r8
  std::locale::facet *v23; // rax
  std::locale::facet *v24; // rbx
  unsigned __int64 v25; // r8
  std::locale::facet *v26; // rdx
  unsigned __int64 v27; // rbx
  std::money_get<char,std::istreambuf_iterator<char> > *v28; // rax
  unsigned __int64 v29; // rbx
  const std::money_put<char,std::ostreambuf_iterator<char> > *v30; // rax
  std::_Mpunct<char> *v31; // rbx
  unsigned __int64 v32; // r8
  std::_Mpunct<char> *v33; // rax
  std::locale::facet *v34; // rbx
  unsigned __int64 v35; // r8
  std::locale::facet *v36; // rdx
  unsigned __int64 v37; // rbx
  std::moneypunct<char,0> *v38; // rax
  unsigned __int64 v39; // rbx
  const std::moneypunct<char,1> *v40; // rax
  std::time_get<char,std::istreambuf_iterator<char> > *v41; // rax
  std::locale::facet *v42; // rbx
  unsigned __int64 v43; // r8
  std::_Timevec *v44; // rax
  std::_Timevec *v45; // rbx
  std::_Timevec *v46; // rax
  unsigned __int64 v47; // r8
  std::locale::facet *v48; // rdx
  unsigned __int64 v49; // rbx
  std::time_get<char,std::istreambuf_iterator<char> > *v50; // rax
  unsigned __int64 v51; // rbx
  const std::time_put<char,std::ostreambuf_iterator<char> > *v52; // rax
  _Collvec result; // [rsp+20h] [rbp-20h] BYREF
  __int64 v54; // [rsp+30h] [rbp-10h]
  std::_Lockit v55; // [rsp+78h] [rbp+38h] BYREF

  v54 = -2LL;
  v6 = cat;
  v55._Locktype = 0;
  if ( ((1 << std::collate<char>::_Getcat(0LL, 0LL) >> 1) & cat) != 0 )
  {
    if ( ptrloc )
    {
      Id = std::collate<char>::id._Id;
      if ( !std::collate<char>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::collate<char>::id._Id )
          std::collate<char>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        Id = std::collate<char>::id._Id;
      }
      v13 = std::use_facet<std::collate<char>>(ptrloc);
      v10 = Id;
      v11 = &v13->std::locale::facet;
    }
    else
    {
      v8 = (_Collvec *)operator new(0x20uLL);
      v9 = (std::locale::facet *)v8;
      *(_QWORD *)&result._Hand = v8;
      if ( v8 )
      {
        LODWORD(v8->_LocaleName) = 0;
        *(_QWORD *)&v8->_Hand = std::collate<char>::`vftable';
        v8[1] = *Getcoll(&result);
      }
      else
      {
        v9 = 0LL;
      }
      v10 = std::collate<char>::id._Id;
      if ( !std::collate<char>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::collate<char>::id._Id )
          std::collate<char>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v10 = std::collate<char>::id._Id;
      }
      v11 = v9;
    }
    std::locale::_Locimp::_Locimp_Addfac(ptrimp, v11, v10);
  }
  if ( (v6 & 0x20) != 0 )
  {
    if ( ptrloc )
    {
      v18 = std::messages<char>::id._Id;
      if ( !std::messages<char>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::messages<char>::id._Id )
          std::messages<char>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v18 = std::messages<char>::id._Id;
      }
      v19 = std::use_facet<std::messages<char>>(ptrloc);
      v16 = v18;
      v17 = &v19->std::messages_base;
    }
    else
    {
      v14 = (std::locale::facet *)operator new(0x10uLL);
      v15 = v14;
      *(_QWORD *)&result._Hand = v14;
      if ( v14 )
      {
        v14->_Refs = 0;
        v14->__vftable = (std::locale::facet_vtbl *)std::messages<char>::`vftable';
      }
      else
      {
        v15 = 0LL;
      }
      v16 = std::messages<char>::id._Id;
      if ( !std::messages<char>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::messages<char>::id._Id )
          std::messages<char>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v16 = std::messages<char>::id._Id;
      }
      v17 = v15;
    }
    std::locale::_Locimp::_Locimp_Addfac(ptrimp, v17, v16);
  }
  if ( (v6 & 4) != 0 )
  {
    if ( ptrloc )
    {
      v27 = std::money_get<char,std::istreambuf_iterator<char>>::id._Id;
      if ( !std::money_get<char,std::istreambuf_iterator<char>>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::money_get<char,std::istreambuf_iterator<char>>::id._Id )
          std::money_get<char,std::istreambuf_iterator<char>>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v27 = std::money_get<char,std::istreambuf_iterator<char>>::id._Id;
      }
      v28 = (std::money_get<char,std::istreambuf_iterator<char> > *)std::use_facet<std::money_get<char,std::istreambuf_iterator<char>>>(ptrloc);
      std::locale::_Locimp::_Locimp_Addfac(ptrimp, v28, v27);
      v29 = std::money_put<char,std::ostreambuf_iterator<char>>::id._Id;
      if ( !std::money_put<char,std::ostreambuf_iterator<char>>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::money_put<char,std::ostreambuf_iterator<char>>::id._Id )
          std::money_put<char,std::ostreambuf_iterator<char>>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v29 = std::money_put<char,std::ostreambuf_iterator<char>>::id._Id;
      }
      v30 = std::use_facet<std::money_put<char,std::ostreambuf_iterator<char>>>(ptrloc);
      v25 = v29;
      v26 = &v30->std::locale::facet;
    }
    else
    {
      v20 = (std::locale::facet *)operator new(0x10uLL);
      v21 = v20;
      *(_QWORD *)&result._Hand = v20;
      if ( v20 )
      {
        v20->_Refs = 0;
        v20->__vftable = (std::locale::facet_vtbl *)std::money_get<char,std::istreambuf_iterator<char>>::`vftable';
      }
      else
      {
        v21 = 0LL;
      }
      v22 = std::money_get<char,std::istreambuf_iterator<char>>::id._Id;
      if ( !std::money_get<char,std::istreambuf_iterator<char>>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::money_get<char,std::istreambuf_iterator<char>>::id._Id )
          std::money_get<char,std::istreambuf_iterator<char>>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v22 = std::money_get<char,std::istreambuf_iterator<char>>::id._Id;
      }
      std::locale::_Locimp::_Locimp_Addfac(ptrimp, v21, v22);
      v23 = (std::locale::facet *)operator new(0x10uLL);
      v24 = v23;
      *(_QWORD *)&result._Hand = v23;
      if ( v23 )
      {
        v23->_Refs = 0;
        v23->__vftable = (std::locale::facet_vtbl *)std::money_put<char,std::ostreambuf_iterator<char>>::`vftable';
      }
      else
      {
        v24 = 0LL;
      }
      v25 = std::money_put<char,std::ostreambuf_iterator<char>>::id._Id;
      if ( !std::money_put<char,std::ostreambuf_iterator<char>>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::money_put<char,std::ostreambuf_iterator<char>>::id._Id )
          std::money_put<char,std::ostreambuf_iterator<char>>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v25 = std::money_put<char,std::ostreambuf_iterator<char>>::id._Id;
      }
      v26 = v24;
    }
    std::locale::_Locimp::_Locimp_Addfac(ptrimp, v26, v25);
  }
  if ( (v6 & 4) != 0 )
  {
    if ( ptrloc )
    {
      v37 = std::moneypunct<char,0>::id._Id;
      if ( !std::moneypunct<char,0>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::moneypunct<char,0>::id._Id )
          std::moneypunct<char,0>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v37 = std::moneypunct<char,0>::id._Id;
      }
      v38 = (std::moneypunct<char,0> *)std::use_facet<std::moneypunct<char,0>>(ptrloc);
      std::locale::_Locimp::_Locimp_Addfac(ptrimp, v38, v37);
      v39 = std::moneypunct<char,1>::id._Id;
      if ( !std::moneypunct<char,1>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::moneypunct<char,1>::id._Id )
          std::moneypunct<char,1>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v39 = std::moneypunct<char,1>::id._Id;
      }
      v40 = std::use_facet<std::moneypunct<char,1>>(ptrloc);
      v35 = v39;
      v36 = &v40->std::_Mpunct<char>;
    }
    else
    {
      v31 = (std::_Mpunct<char> *)operator new(0x78uLL);
      *(_QWORD *)&result._Hand = v31;
      if ( v31 )
      {
        v31->_Refs = 0;
        v31->__vftable = (std::_Mpunct<char>_vtbl *)std::moneypunct<char,1>::`vftable';
        v31->_International = 0;
        std::_Mpunct<char>::_Init(v31, lobj, 0);
        v31->__vftable = (std::_Mpunct<char>_vtbl *)std::moneypunct<char,1>::`vftable';
      }
      else
      {
        v31 = 0LL;
      }
      v32 = std::moneypunct<char,0>::id._Id;
      if ( !std::moneypunct<char,0>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::moneypunct<char,0>::id._Id )
          std::moneypunct<char,0>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v32 = std::moneypunct<char,0>::id._Id;
      }
      std::locale::_Locimp::_Locimp_Addfac(ptrimp, v31, v32);
      v33 = (std::_Mpunct<char> *)operator new(0x78uLL);
      v34 = v33;
      *(_QWORD *)&result._Hand = v33;
      if ( v33 )
      {
        v33->_Refs = 0;
        v33->__vftable = (std::_Mpunct<char>_vtbl *)std::moneypunct<char,1>::`vftable';
        v33->_International = 1;
        std::_Mpunct<char>::_Init(v33, lobj, 0);
        v34->__vftable = (std::locale::facet_vtbl *)std::moneypunct<char,1>::`vftable';
      }
      else
      {
        v34 = 0LL;
      }
      v35 = std::moneypunct<char,1>::id._Id;
      if ( !std::moneypunct<char,1>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::moneypunct<char,1>::id._Id )
          std::moneypunct<char,1>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v35 = std::moneypunct<char,1>::id._Id;
      }
      v36 = v34;
    }
    std::locale::_Locimp::_Locimp_Addfac(ptrimp, v36, v35);
  }
  if ( (v6 & 0x10) != 0 )
  {
    if ( ptrloc )
    {
      v49 = std::time_get<char,std::istreambuf_iterator<char>>::id._Id;
      if ( !std::time_get<char,std::istreambuf_iterator<char>>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::time_get<char,std::istreambuf_iterator<char>>::id._Id )
          std::time_get<char,std::istreambuf_iterator<char>>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v49 = std::time_get<char,std::istreambuf_iterator<char>>::id._Id;
      }
      v50 = (std::time_get<char,std::istreambuf_iterator<char> > *)std::use_facet<std::time_get<char,std::istreambuf_iterator<char>>>(ptrloc);
      std::locale::_Locimp::_Locimp_Addfac(ptrimp, v50, v49);
      v51 = std::time_put<char,std::ostreambuf_iterator<char>>::id._Id;
      if ( !std::time_put<char,std::ostreambuf_iterator<char>>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::time_put<char,std::ostreambuf_iterator<char>>::id._Id )
          std::time_put<char,std::ostreambuf_iterator<char>>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v51 = std::time_put<char,std::ostreambuf_iterator<char>>::id._Id;
      }
      v52 = std::use_facet<std::time_put<char,std::ostreambuf_iterator<char>>>(ptrloc);
      v47 = v51;
      v48 = &v52->std::locale::facet;
    }
    else
    {
      v41 = (std::time_get<char,std::istreambuf_iterator<char> > *)operator new(0x60uLL);
      v42 = v41;
      *(_QWORD *)&result._Hand = v41;
      if ( v41 )
      {
        v41->_Refs = 0;
        v41->__vftable = (std::time_get<char,std::istreambuf_iterator<char> >_vtbl *)std::time_get<char,std::istreambuf_iterator<char>>::`vftable';
        std::time_get<char,std::istreambuf_iterator<char>>::_Init(v41, lobj);
      }
      else
      {
        v42 = 0LL;
      }
      v43 = std::time_get<char,std::istreambuf_iterator<char>>::id._Id;
      if ( !std::time_get<char,std::istreambuf_iterator<char>>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::time_get<char,std::istreambuf_iterator<char>>::id._Id )
          std::time_get<char,std::istreambuf_iterator<char>>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v43 = std::time_get<char,std::istreambuf_iterator<char>>::id._Id;
      }
      std::locale::_Locimp::_Locimp_Addfac(ptrimp, v42, v43);
      v44 = (std::_Timevec *)operator new(0x18uLL);
      v45 = v44;
      *(_QWORD *)&result._Hand = v44;
      if ( v44 )
      {
        LODWORD(v44[1]._Timeptr) = 0;
        v44->_Timeptr = (void *)std::time_put<char,std::ostreambuf_iterator<char>>::`vftable';
        v44[2]._Timeptr = 0LL;
        v46 = std::_Locinfo::_Gettnames(lobj, (std::_Timevec *)&result);
        v45[2]._Timeptr = v46->_Timeptr;
        v46->_Timeptr = 0LL;
        free(*(void **)&result._Hand);
      }
      else
      {
        v45 = 0LL;
      }
      v47 = std::time_put<char,std::ostreambuf_iterator<char>>::id._Id;
      if ( !std::time_put<char,std::ostreambuf_iterator<char>>::id._Id )
      {
        std::_Lockit::_Lockit(&v55, 0);
        if ( !std::time_put<char,std::ostreambuf_iterator<char>>::id._Id )
          std::time_put<char,std::ostreambuf_iterator<char>>::id._Id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit(&v55);
        v47 = std::time_put<char,std::ostreambuf_iterator<char>>::id._Id;
      }
      v48 = (std::locale::facet *)v45;
    }
    std::locale::_Locimp::_Locimp_Addfac(ptrimp, v48, v47);
  }
}
