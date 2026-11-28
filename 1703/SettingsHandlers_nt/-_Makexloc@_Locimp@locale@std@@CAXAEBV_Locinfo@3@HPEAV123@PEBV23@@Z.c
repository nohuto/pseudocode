/*
 * XREFs of ?_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x180038A0C
 * Callers:
 *     ?_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x180021608 (-_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18001DC98 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18001DD1C (--1_Lockit@std@@QEAA@XZ.c)
 *     ?_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z @ 0x180021438 (-_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z.c)
 *     _Getcoll @ 0x180023944 (_Getcoll.c)
 *     ??$use_facet@V?$collate@D@std@@@std@@YAAEBV?$collate@D@0@AEBVlocale@0@@Z @ 0x180036260 (--$use_facet@V-$collate@D@std@@@std@@YAAEBV-$collate@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$messages@D@std@@@std@@YAAEBV?$messages@D@0@AEBVlocale@0@@Z @ 0x18003639C (--$use_facet@V-$messages@D@std@@@std@@YAAEBV-$messages@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x1800364D8 (--$use_facet@V-$money_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEB.c)
 *     ??$use_facet@V?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180036614 (--$use_facet@V-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEB.c)
 *     ??$use_facet@V?$moneypunct@D$00@std@@@std@@YAAEBV?$moneypunct@D$00@0@AEBVlocale@0@@Z @ 0x180036750 (--$use_facet@V-$moneypunct@D$00@std@@@std@@YAAEBV-$moneypunct@D$00@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$moneypunct@D$0A@@std@@@std@@YAAEBV?$moneypunct@D$0A@@0@AEBVlocale@0@@Z @ 0x18003688C (--$use_facet@V-$moneypunct@D$0A@@std@@@std@@YAAEBV-$moneypunct@D$0A@@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x1800369C8 (--$use_facet@V-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEBV.c)
 *     ??$use_facet@V?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180036B04 (--$use_facet@V-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEBV.c)
 *     ?_Getcat@?$collate@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180036DA8 (-_Getcat@-$collate@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Gettnames@_Locinfo@std@@QEBA?AV_Timevec@2@XZ @ 0x180038808 (-_Gettnames@_Locinfo@std@@QEBA-AV_Timevec@2@XZ.c)
 *     ?_Init@?$_Mpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180038828 (-_Init@-$_Mpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     ?_Init@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1800389D0 (-_Init@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@IEAAXAEBV_Locinfo@2.c)
 */

// Hidden C++ exception states: #wind=22
void __fastcall std::locale::_Locimp::_Makexloc(
        const struct std::_Locinfo *a1,
        int a2,
        void **a3,
        const struct std::locale *a4)
{
  char v6; // r15
  _Collvec *v8; // rax
  struct std::locale::facet *v9; // rbx
  unsigned __int64 v10; // r8
  struct std::locale::facet *v11; // rdx
  unsigned __int64 v12; // rbx
  struct std::_Facet_base *v13; // rax
  struct std::locale::facet *v14; // rax
  struct std::locale::facet *v15; // rbx
  unsigned __int64 v16; // r8
  struct std::locale::facet *v17; // rdx
  unsigned __int64 v18; // rbx
  struct std::_Facet_base *v19; // rax
  struct std::locale::facet *v20; // rax
  struct std::locale::facet *v21; // rbx
  unsigned __int64 v22; // r8
  struct std::locale::facet *v23; // rax
  struct std::locale::facet *v24; // rbx
  unsigned __int64 v25; // r8
  struct std::locale::facet *v26; // rdx
  unsigned __int64 v27; // rbx
  struct std::locale::facet *v28; // rax
  unsigned __int64 v29; // rbx
  struct std::_Facet_base *v30; // rax
  _DWORD *v31; // rbx
  unsigned __int64 v32; // r8
  struct std::locale::facet *v33; // rax
  struct std::locale::facet *v34; // rbx
  unsigned __int64 v35; // r8
  struct std::locale::facet *v36; // rdx
  unsigned __int64 v37; // rbx
  struct std::locale::facet *v38; // rax
  unsigned __int64 v39; // rbx
  struct std::_Facet_base *v40; // rax
  struct std::locale::facet *v41; // rax
  struct std::locale::facet *v42; // rbx
  unsigned __int64 v43; // r8
  struct std::locale::facet *v44; // rax
  struct std::locale::facet *v45; // rbx
  void **v46; // rax
  unsigned __int64 v47; // r8
  struct std::locale::facet *v48; // rdx
  unsigned __int64 v49; // rbx
  struct std::locale::facet *v50; // rax
  unsigned __int64 v51; // rbx
  struct std::_Facet_base *v52; // rax
  _Collvec v53; // [rsp+20h] [rbp-20h] BYREF
  __int64 v54; // [rsp+30h] [rbp-10h]
  int v55; // [rsp+78h] [rbp+38h] BYREF

  v54 = -2LL;
  v6 = a2;
  v55 = 0;
  if ( ((1 << std::collate<char>::_Getcat(0LL, 0LL) >> 1) & a2) != 0 )
  {
    if ( a4 )
    {
      v12 = std::collate<char>::id;
      if ( !std::collate<char>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::collate<char>::id )
          std::collate<char>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v12 = std::collate<char>::id;
      }
      v13 = std::use_facet<std::collate<char>>((__int64 *)a4);
      v10 = v12;
      v11 = v13;
    }
    else
    {
      v8 = (_Collvec *)operator new(0x20uLL);
      v9 = (struct std::locale::facet *)v8;
      *(_QWORD *)&v53._Page = v8;
      if ( v8 )
      {
        LODWORD(v8->_LocaleName) = 0;
        *(_QWORD *)&v8->_Page = &std::collate<char>::`vftable';
        v8[1] = *Getcoll(&v53);
      }
      else
      {
        v9 = 0LL;
      }
      v10 = std::collate<char>::id;
      if ( !std::collate<char>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::collate<char>::id )
          std::collate<char>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v10 = std::collate<char>::id;
      }
      v11 = v9;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v11, v10);
  }
  if ( (v6 & 0x20) != 0 )
  {
    if ( a4 )
    {
      v18 = std::messages<char>::id;
      if ( !std::messages<char>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::messages<char>::id )
          std::messages<char>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v18 = std::messages<char>::id;
      }
      v19 = std::use_facet<std::messages<char>>((__int64 *)a4);
      v16 = v18;
      v17 = v19;
    }
    else
    {
      v14 = (struct std::locale::facet *)operator new(0x10uLL);
      v15 = v14;
      *(_QWORD *)&v53._Page = v14;
      if ( v14 )
      {
        *((_DWORD *)v14 + 2) = 0;
        *(_QWORD *)v14 = &std::messages<char>::`vftable';
      }
      else
      {
        v15 = 0LL;
      }
      v16 = std::messages<char>::id;
      if ( !std::messages<char>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::messages<char>::id )
          std::messages<char>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v16 = std::messages<char>::id;
      }
      v17 = v15;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v17, v16);
  }
  if ( (v6 & 4) != 0 )
  {
    if ( a4 )
    {
      v27 = std::money_get<char,std::istreambuf_iterator<char>>::id;
      if ( !std::money_get<char,std::istreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::money_get<char,std::istreambuf_iterator<char>>::id )
          std::money_get<char,std::istreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v27 = std::money_get<char,std::istreambuf_iterator<char>>::id;
      }
      v28 = std::use_facet<std::money_get<char,std::istreambuf_iterator<char>>>((__int64 *)a4);
      std::locale::_Locimp::_Locimp_Addfac(a3, v28, v27);
      v29 = std::money_put<char,std::ostreambuf_iterator<char>>::id;
      if ( !std::money_put<char,std::ostreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::money_put<char,std::ostreambuf_iterator<char>>::id )
          std::money_put<char,std::ostreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v29 = std::money_put<char,std::ostreambuf_iterator<char>>::id;
      }
      v30 = std::use_facet<std::money_put<char,std::ostreambuf_iterator<char>>>((__int64 *)a4);
      v25 = v29;
      v26 = v30;
    }
    else
    {
      v20 = (struct std::locale::facet *)operator new(0x10uLL);
      v21 = v20;
      *(_QWORD *)&v53._Page = v20;
      if ( v20 )
      {
        *((_DWORD *)v20 + 2) = 0;
        *(_QWORD *)v20 = &std::money_get<char,std::istreambuf_iterator<char>>::`vftable';
      }
      else
      {
        v21 = 0LL;
      }
      v22 = std::money_get<char,std::istreambuf_iterator<char>>::id;
      if ( !std::money_get<char,std::istreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::money_get<char,std::istreambuf_iterator<char>>::id )
          std::money_get<char,std::istreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v22 = std::money_get<char,std::istreambuf_iterator<char>>::id;
      }
      std::locale::_Locimp::_Locimp_Addfac(a3, v21, v22);
      v23 = (struct std::locale::facet *)operator new(0x10uLL);
      v24 = v23;
      *(_QWORD *)&v53._Page = v23;
      if ( v23 )
      {
        *((_DWORD *)v23 + 2) = 0;
        *(_QWORD *)v23 = &std::money_put<char,std::ostreambuf_iterator<char>>::`vftable';
      }
      else
      {
        v24 = 0LL;
      }
      v25 = std::money_put<char,std::ostreambuf_iterator<char>>::id;
      if ( !std::money_put<char,std::ostreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::money_put<char,std::ostreambuf_iterator<char>>::id )
          std::money_put<char,std::ostreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v25 = std::money_put<char,std::ostreambuf_iterator<char>>::id;
      }
      v26 = v24;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v26, v25);
  }
  if ( (v6 & 4) != 0 )
  {
    if ( a4 )
    {
      v37 = std::moneypunct<char,0>::id;
      if ( !std::moneypunct<char,0>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::moneypunct<char,0>::id )
          std::moneypunct<char,0>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v37 = std::moneypunct<char,0>::id;
      }
      v38 = std::use_facet<std::moneypunct<char,0>>((__int64 *)a4);
      std::locale::_Locimp::_Locimp_Addfac(a3, v38, v37);
      v39 = std::moneypunct<char,1>::id;
      if ( !std::moneypunct<char,1>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::moneypunct<char,1>::id )
          std::moneypunct<char,1>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v39 = std::moneypunct<char,1>::id;
      }
      v40 = std::use_facet<std::moneypunct<char,1>>((__int64 *)a4);
      v35 = v39;
      v36 = v40;
    }
    else
    {
      v31 = operator new(0x78uLL);
      *(_QWORD *)&v53._Page = v31;
      if ( v31 )
      {
        v31[2] = 0;
        *(_QWORD *)v31 = &std::moneypunct<char,1>::`vftable';
        *((_BYTE *)v31 + 68) = 0;
        std::_Mpunct<char>::_Init((__int64)v31, (__int64)a1, 0);
        *(_QWORD *)v31 = &std::moneypunct<char,1>::`vftable';
      }
      else
      {
        v31 = 0LL;
      }
      v32 = std::moneypunct<char,0>::id;
      if ( !std::moneypunct<char,0>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::moneypunct<char,0>::id )
          std::moneypunct<char,0>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v32 = std::moneypunct<char,0>::id;
      }
      std::locale::_Locimp::_Locimp_Addfac(a3, (struct std::locale::facet *)v31, v32);
      v33 = (struct std::locale::facet *)operator new(0x78uLL);
      v34 = v33;
      *(_QWORD *)&v53._Page = v33;
      if ( v33 )
      {
        *((_DWORD *)v33 + 2) = 0;
        *(_QWORD *)v33 = &std::moneypunct<char,1>::`vftable';
        *((_BYTE *)v33 + 68) = 1;
        std::_Mpunct<char>::_Init((__int64)v33, (__int64)a1, 0);
        *(_QWORD *)v34 = &std::moneypunct<char,1>::`vftable';
      }
      else
      {
        v34 = 0LL;
      }
      v35 = std::moneypunct<char,1>::id;
      if ( !std::moneypunct<char,1>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::moneypunct<char,1>::id )
          std::moneypunct<char,1>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v35 = std::moneypunct<char,1>::id;
      }
      v36 = v34;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v36, v35);
  }
  if ( (v6 & 0x10) != 0 )
  {
    if ( a4 )
    {
      v49 = std::time_get<char,std::istreambuf_iterator<char>>::id;
      if ( !std::time_get<char,std::istreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::time_get<char,std::istreambuf_iterator<char>>::id )
          std::time_get<char,std::istreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v49 = std::time_get<char,std::istreambuf_iterator<char>>::id;
      }
      v50 = std::use_facet<std::time_get<char,std::istreambuf_iterator<char>>>((__int64 *)a4);
      std::locale::_Locimp::_Locimp_Addfac(a3, v50, v49);
      v51 = std::time_put<char,std::ostreambuf_iterator<char>>::id;
      if ( !std::time_put<char,std::ostreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::time_put<char,std::ostreambuf_iterator<char>>::id )
          std::time_put<char,std::ostreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v51 = std::time_put<char,std::ostreambuf_iterator<char>>::id;
      }
      v52 = std::use_facet<std::time_put<char,std::ostreambuf_iterator<char>>>((__int64 *)a4);
      v47 = v51;
      v48 = v52;
    }
    else
    {
      v41 = (struct std::locale::facet *)operator new(0x60uLL);
      v42 = v41;
      *(_QWORD *)&v53._Page = v41;
      if ( v41 )
      {
        *((_DWORD *)v41 + 2) = 0;
        *(_QWORD *)v41 = &std::time_get<char,std::istreambuf_iterator<char>>::`vftable';
        std::time_get<char,std::istreambuf_iterator<char>>::_Init((__int64)v41, (__int64)a1);
      }
      else
      {
        v42 = 0LL;
      }
      v43 = std::time_get<char,std::istreambuf_iterator<char>>::id;
      if ( !std::time_get<char,std::istreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::time_get<char,std::istreambuf_iterator<char>>::id )
          std::time_get<char,std::istreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v43 = std::time_get<char,std::istreambuf_iterator<char>>::id;
      }
      std::locale::_Locimp::_Locimp_Addfac(a3, v42, v43);
      v44 = (struct std::locale::facet *)operator new(0x18uLL);
      v45 = v44;
      *(_QWORD *)&v53._Page = v44;
      if ( v44 )
      {
        *((_DWORD *)v44 + 2) = 0;
        *(_QWORD *)v44 = &std::time_put<char,std::ostreambuf_iterator<char>>::`vftable';
        *((_QWORD *)v44 + 2) = 0LL;
        v46 = std::_Locinfo::_Gettnames((__int64)a1, (void **)&v53);
        *((_QWORD *)v45 + 2) = *v46;
        *v46 = 0LL;
        free(*(void **)&v53._Page);
      }
      else
      {
        v45 = 0LL;
      }
      v47 = std::time_put<char,std::ostreambuf_iterator<char>>::id;
      if ( !std::time_put<char,std::ostreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v55, 0);
        if ( !std::time_put<char,std::ostreambuf_iterator<char>>::id )
          std::time_put<char,std::ostreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v55);
        v47 = std::time_put<char,std::ostreambuf_iterator<char>>::id;
      }
      v48 = v45;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v48, v47);
  }
}
