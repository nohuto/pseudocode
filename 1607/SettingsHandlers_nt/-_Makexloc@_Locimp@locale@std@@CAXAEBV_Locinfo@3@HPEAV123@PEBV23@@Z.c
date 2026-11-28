/*
 * XREFs of ?_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x180038028
 * Callers:
 *     ?_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x180021130 (-_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18001D4A0 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18001D530 (--1_Lockit@std@@QEAA@XZ.c)
 *     _Getcoll @ 0x18001DC44 (_Getcoll.c)
 *     ?_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z @ 0x180020F54 (-_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z.c)
 *     ??$use_facet@V?$collate@D@std@@@std@@YAAEBV?$collate@D@0@AEBVlocale@0@@Z @ 0x1800357A0 (--$use_facet@V-$collate@D@std@@@std@@YAAEBV-$collate@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$messages@D@std@@@std@@YAAEBV?$messages@D@0@AEBVlocale@0@@Z @ 0x1800358E4 (--$use_facet@V-$messages@D@std@@@std@@YAAEBV-$messages@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180035A28 (--$use_facet@V-$money_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEB.c)
 *     ??$use_facet@V?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180035B6C (--$use_facet@V-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEB.c)
 *     ??$use_facet@V?$moneypunct@D$00@std@@@std@@YAAEBV?$moneypunct@D$00@0@AEBVlocale@0@@Z @ 0x180035CB0 (--$use_facet@V-$moneypunct@D$00@std@@@std@@YAAEBV-$moneypunct@D$00@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$moneypunct@D$0A@@std@@@std@@YAAEBV?$moneypunct@D$0A@@0@AEBVlocale@0@@Z @ 0x180035DF4 (--$use_facet@V-$moneypunct@D$0A@@std@@@std@@YAAEBV-$moneypunct@D$0A@@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180035F38 (--$use_facet@V-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEBV.c)
 *     ??$use_facet@V?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x18003607C (--$use_facet@V-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEBV.c)
 *     ?_Getcat@?$collate@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180036360 (-_Getcat@-$collate@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Gettnames@_Locinfo@std@@QEBA?AV_Timevec@2@XZ @ 0x180037E10 (-_Gettnames@_Locinfo@std@@QEBA-AV_Timevec@2@XZ.c)
 *     ?_Init@?$_Mpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180037E38 (-_Init@-$_Mpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     ?_Init@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x180037FE4 (-_Init@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@IEAAXAEBV_Locinfo@2.c)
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
  struct std::locale::facet *v23; // rdx
  unsigned __int64 v24; // rbx
  struct std::_Facet_base *v25; // rax
  struct std::locale::facet *v26; // rax
  struct std::locale::facet *v27; // rbx
  unsigned __int64 v28; // r8
  struct std::locale::facet *v29; // rdx
  unsigned __int64 v30; // rbx
  struct std::_Facet_base *v31; // rax
  struct std::locale::facet *v32; // rax
  struct std::locale::facet *v33; // rbx
  unsigned __int64 v34; // r8
  struct std::locale::facet *v35; // rdx
  unsigned __int64 v36; // rbx
  struct std::_Facet_base *v37; // rax
  struct std::locale::facet *v38; // rax
  struct std::locale::facet *v39; // rbx
  unsigned __int64 v40; // r8
  struct std::locale::facet *v41; // rdx
  unsigned __int64 v42; // rbx
  struct std::_Facet_base *v43; // rax
  int v44; // r15d
  struct std::locale::facet *v45; // rax
  struct std::locale::facet *v46; // rbx
  unsigned __int64 v47; // r8
  struct std::locale::facet *v48; // rdx
  unsigned __int64 v49; // rbx
  struct std::_Facet_base *v50; // rax
  struct std::locale::facet *v51; // rax
  struct std::locale::facet *v52; // rbx
  void **v53; // rax
  unsigned __int64 v54; // r8
  struct std::locale::facet *v55; // rdx
  unsigned __int64 v56; // rbx
  struct std::_Facet_base *v57; // rax
  _Collvec v58; // [rsp+20h] [rbp-20h] BYREF
  __int64 v59; // [rsp+30h] [rbp-10h]
  int v60; // [rsp+78h] [rbp+38h] BYREF

  v59 = -2LL;
  v6 = a2;
  v60 = 0;
  if ( ((1 << std::collate<char>::_Getcat(0LL, 0LL) >> 1) & a2) != 0 )
  {
    if ( a4 )
    {
      v12 = std::collate<char>::id;
      if ( !std::collate<char>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::collate<char>::id )
          std::collate<char>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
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
      *(_QWORD *)&v58._Page = v8;
      if ( v8 )
      {
        LODWORD(v8->_LocaleName) = 0;
        *(_QWORD *)&v8->_Page = &std::collate<char>::`vftable';
        v8[1] = *Getcoll(&v58);
      }
      else
      {
        v9 = 0LL;
      }
      v10 = std::collate<char>::id;
      if ( !std::collate<char>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::collate<char>::id )
          std::collate<char>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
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
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::messages<char>::id )
          std::messages<char>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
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
      *(_QWORD *)&v58._Page = v14;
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
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::messages<char>::id )
          std::messages<char>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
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
      v24 = std::money_get<char,std::istreambuf_iterator<char>>::id;
      if ( !std::money_get<char,std::istreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::money_get<char,std::istreambuf_iterator<char>>::id )
          std::money_get<char,std::istreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v24 = std::money_get<char,std::istreambuf_iterator<char>>::id;
      }
      v25 = std::use_facet<std::money_get<char,std::istreambuf_iterator<char>>>((__int64 *)a4);
      v22 = v24;
      v23 = v25;
    }
    else
    {
      v20 = (struct std::locale::facet *)operator new(0x10uLL);
      v21 = v20;
      *(_QWORD *)&v58._Page = v20;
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
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::money_get<char,std::istreambuf_iterator<char>>::id )
          std::money_get<char,std::istreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v22 = std::money_get<char,std::istreambuf_iterator<char>>::id;
      }
      v23 = v21;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v23, v22);
  }
  if ( (v6 & 4) != 0 )
  {
    if ( a4 )
    {
      v30 = std::money_put<char,std::ostreambuf_iterator<char>>::id;
      if ( !std::money_put<char,std::ostreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::money_put<char,std::ostreambuf_iterator<char>>::id )
          std::money_put<char,std::ostreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v30 = std::money_put<char,std::ostreambuf_iterator<char>>::id;
      }
      v31 = std::use_facet<std::money_put<char,std::ostreambuf_iterator<char>>>((__int64 *)a4);
      v28 = v30;
      v29 = v31;
    }
    else
    {
      v26 = (struct std::locale::facet *)operator new(0x10uLL);
      v27 = v26;
      *(_QWORD *)&v58._Page = v26;
      if ( v26 )
      {
        *((_DWORD *)v26 + 2) = 0;
        *(_QWORD *)v26 = &std::money_put<char,std::ostreambuf_iterator<char>>::`vftable';
      }
      else
      {
        v27 = 0LL;
      }
      v28 = std::money_put<char,std::ostreambuf_iterator<char>>::id;
      if ( !std::money_put<char,std::ostreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::money_put<char,std::ostreambuf_iterator<char>>::id )
          std::money_put<char,std::ostreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v28 = std::money_put<char,std::ostreambuf_iterator<char>>::id;
      }
      v29 = v27;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v29, v28);
    if ( a4 )
    {
      v36 = std::moneypunct<char,0>::id;
      if ( !std::moneypunct<char,0>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::moneypunct<char,0>::id )
          std::moneypunct<char,0>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v36 = std::moneypunct<char,0>::id;
      }
      v37 = std::use_facet<std::moneypunct<char,0>>((__int64 *)a4);
      v34 = v36;
      v35 = v37;
    }
    else
    {
      v32 = (struct std::locale::facet *)operator new(0x78uLL);
      v33 = v32;
      *(_QWORD *)&v58._Page = v32;
      if ( v32 )
      {
        *((_DWORD *)v32 + 2) = 0;
        *(_QWORD *)v32 = &std::_Mpunct<char>::`vftable';
        *((_BYTE *)v32 + 68) = 0;
        std::_Mpunct<char>::_Init((__int64)v32, (__int64)a1, 0);
        *(_QWORD *)v33 = &std::moneypunct<char,0>::`vftable';
      }
      else
      {
        v33 = 0LL;
      }
      v34 = std::moneypunct<char,0>::id;
      if ( !std::moneypunct<char,0>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::moneypunct<char,0>::id )
          std::moneypunct<char,0>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v34 = std::moneypunct<char,0>::id;
      }
      v35 = v33;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v35, v34);
    if ( a4 )
    {
      v42 = std::moneypunct<char,1>::id;
      if ( !std::moneypunct<char,1>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::moneypunct<char,1>::id )
          std::moneypunct<char,1>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v42 = std::moneypunct<char,1>::id;
      }
      v43 = std::use_facet<std::moneypunct<char,1>>((__int64 *)a4);
      v40 = v42;
      v41 = v43;
    }
    else
    {
      v38 = (struct std::locale::facet *)operator new(0x78uLL);
      v39 = v38;
      *(_QWORD *)&v58._Page = v38;
      if ( v38 )
      {
        *((_DWORD *)v38 + 2) = 0;
        *(_QWORD *)v38 = &std::_Mpunct<char>::`vftable';
        *((_BYTE *)v38 + 68) = 1;
        std::_Mpunct<char>::_Init((__int64)v38, (__int64)a1, 0);
        *(_QWORD *)v39 = &std::moneypunct<char,1>::`vftable';
      }
      else
      {
        v39 = 0LL;
      }
      v40 = std::moneypunct<char,1>::id;
      if ( !std::moneypunct<char,1>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::moneypunct<char,1>::id )
          std::moneypunct<char,1>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v40 = std::moneypunct<char,1>::id;
      }
      v41 = v39;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v41, v40);
  }
  v44 = v6 & 0x10;
  if ( v44 )
  {
    if ( a4 )
    {
      v49 = std::time_get<char,std::istreambuf_iterator<char>>::id;
      if ( !std::time_get<char,std::istreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::time_get<char,std::istreambuf_iterator<char>>::id )
          std::time_get<char,std::istreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v49 = std::time_get<char,std::istreambuf_iterator<char>>::id;
      }
      v50 = std::use_facet<std::time_get<char,std::istreambuf_iterator<char>>>((__int64 *)a4);
      v47 = v49;
      v48 = v50;
    }
    else
    {
      v45 = (struct std::locale::facet *)operator new(0x60uLL);
      v46 = v45;
      *(_QWORD *)&v58._Page = v45;
      if ( v45 )
      {
        *((_DWORD *)v45 + 2) = 0;
        *(_QWORD *)v45 = &std::time_get<char,std::istreambuf_iterator<char>>::`vftable';
        std::time_get<char,std::istreambuf_iterator<char>>::_Init((__int64)v45, (__int64)a1);
      }
      else
      {
        v46 = 0LL;
      }
      v47 = std::time_get<char,std::istreambuf_iterator<char>>::id;
      if ( !std::time_get<char,std::istreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::time_get<char,std::istreambuf_iterator<char>>::id )
          std::time_get<char,std::istreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v47 = std::time_get<char,std::istreambuf_iterator<char>>::id;
      }
      v48 = v46;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v48, v47);
  }
  if ( v44 )
  {
    if ( a4 )
    {
      v56 = std::time_put<char,std::ostreambuf_iterator<char>>::id;
      if ( !std::time_put<char,std::ostreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::time_put<char,std::ostreambuf_iterator<char>>::id )
          std::time_put<char,std::ostreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v56 = std::time_put<char,std::ostreambuf_iterator<char>>::id;
      }
      v57 = std::use_facet<std::time_put<char,std::ostreambuf_iterator<char>>>((__int64 *)a4);
      v54 = v56;
      v55 = v57;
    }
    else
    {
      v51 = (struct std::locale::facet *)operator new(0x18uLL);
      v52 = v51;
      *(_QWORD *)&v58._Page = v51;
      if ( v51 )
      {
        *((_DWORD *)v51 + 2) = 0;
        *(_QWORD *)v51 = &std::time_put<char,std::ostreambuf_iterator<char>>::`vftable';
        *((_QWORD *)v51 + 2) = 0LL;
        v53 = std::_Locinfo::_Gettnames((__int64)a1, (void **)&v58);
        *((_QWORD *)v52 + 2) = *v53;
        *v53 = 0LL;
        free(*(void **)&v58._Page);
      }
      else
      {
        v52 = 0LL;
      }
      v54 = std::time_put<char,std::ostreambuf_iterator<char>>::id;
      if ( !std::time_put<char,std::ostreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( !std::time_put<char,std::ostreambuf_iterator<char>>::id )
          std::time_put<char,std::ostreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v54 = std::time_put<char,std::ostreambuf_iterator<char>>::id;
      }
      v55 = v52;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v55, v54);
  }
}
