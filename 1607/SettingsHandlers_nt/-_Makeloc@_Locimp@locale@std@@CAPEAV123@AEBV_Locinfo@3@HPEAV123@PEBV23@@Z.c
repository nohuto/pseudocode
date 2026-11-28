/*
 * XREFs of ?_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x180021130
 * Callers:
 *     ?_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z @ 0x18002104C (-_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z.c)
 * Callees:
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x180014404 (--4-$_Yarn@D@std@@QEAAAEAV01@PEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x18001D4A0 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18001D530 (--1_Lockit@std@@QEAA@XZ.c)
 *     _Getctype @ 0x18001D6A4 (_Getctype.c)
 *     ??$use_facet@V?$codecvt@DDH@std@@@std@@YAAEBV?$codecvt@DDH@0@AEBVlocale@0@@Z @ 0x18001E2F8 (--$use_facet@V-$codecvt@DDH@std@@@std@@YAAEBV-$codecvt@DDH@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x18001E43C (--$use_facet@V-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??$use_facet@V?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@@std@@YAAEBV?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@0@AEBVlocale@0@@Z @ 0x18001E580 (--$use_facet@V-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ?_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z @ 0x180020F54 (-_Locimp_Addfac@_Locimp@locale@std@@CAXPEAV123@PEAVfacet@23@_K@Z.c)
 *     ?_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18002C67C (-_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ?_Makewloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18002D354 (-_Makewloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ?_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x180038028 (-_Makexloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x180262100 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1802622D0 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 *     ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1802721FC (-_Init@-$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 */

// Hidden C++ exception states: #wind=10
void **__fastcall std::locale::_Locimp::_Makeloc(
        const struct std::_Locinfo *a1,
        int a2,
        void **a3,
        const struct std::locale *a4)
{
  int v8; // r15d
  char *v9; // rax
  struct std::locale::facet *v10; // rbx
  unsigned __int64 v11; // r8
  struct std::locale::facet *v12; // rdx
  unsigned __int64 v13; // rbx
  __int64 v14; // rax
  struct std::locale::facet *v15; // rax
  struct std::locale::facet *v16; // rbx
  unsigned __int64 v17; // r8
  struct std::locale::facet *v18; // rdx
  unsigned __int64 v19; // rbx
  struct std::_Facet_base *v20; // rax
  struct std::locale::facet *v21; // rax
  struct std::locale::facet *v22; // rbx
  unsigned __int64 v23; // r8
  struct std::locale::facet *v24; // rdx
  unsigned __int64 v25; // rbx
  struct std::_Facet_base *v26; // rax
  struct std::locale::facet *v27; // rax
  struct std::locale::facet *v28; // rbx
  unsigned __int64 v29; // r8
  struct std::locale::facet *v30; // rdx
  unsigned __int64 v31; // rbx
  __int64 v32; // rax
  struct std::locale::facet *v33; // rax
  struct std::locale::facet *v34; // rbx
  unsigned __int64 v35; // r8
  struct std::locale::facet *v36; // rdx
  unsigned __int64 v37; // rbx
  struct std::_Facet_base *v38; // rax
  _BYTE *v39; // rdx
  _Ctypevec v41; // [rsp+28h] [rbp-28h] BYREF
  int v42; // [rsp+98h] [rbp+48h] BYREF

  v42 = 0;
  v8 = a2 & 2;
  if ( (a2 & 2) != 0 )
  {
    if ( a4 )
    {
      v13 = std::ctype<char>::id;
      if ( !std::ctype<char>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( !std::ctype<char>::id )
          std::ctype<char>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v13 = std::ctype<char>::id;
      }
      v14 = std::use_facet<std::ctype<char>>(a4);
      v11 = v13;
      v12 = (struct std::locale::facet *)v14;
    }
    else
    {
      v9 = (char *)operator new(0x30uLL);
      v10 = (struct std::locale::facet *)v9;
      if ( v9 )
      {
        *((_DWORD *)v9 + 2) = 0;
        *(_QWORD *)v9 = &std::ctype<char>::`vftable';
        *(_Ctypevec *)(v9 + 16) = *Getctype(&v41);
      }
      else
      {
        v10 = 0LL;
      }
      v11 = std::ctype<char>::id;
      if ( !std::ctype<char>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( !std::ctype<char>::id )
          std::ctype<char>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v11 = std::ctype<char>::id;
      }
      v12 = v10;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v12, v11);
  }
  if ( (a2 & 8) != 0 )
  {
    if ( a4 )
    {
      v19 = std::num_get<char,std::istreambuf_iterator<char>>::id;
      if ( !std::num_get<char,std::istreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( !std::num_get<char,std::istreambuf_iterator<char>>::id )
          std::num_get<char,std::istreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v19 = std::num_get<char,std::istreambuf_iterator<char>>::id;
      }
      v20 = std::use_facet<std::num_get<char,std::istreambuf_iterator<char>>>((__int64 *)a4);
      v17 = v19;
      v18 = v20;
    }
    else
    {
      v15 = (struct std::locale::facet *)operator new(0x10uLL);
      v16 = v15;
      if ( v15 )
      {
        *((_DWORD *)v15 + 2) = 0;
        *(_QWORD *)v15 = &std::num_get<char,std::istreambuf_iterator<char>>::`vftable';
      }
      else
      {
        v16 = 0LL;
      }
      v17 = std::num_get<char,std::istreambuf_iterator<char>>::id;
      if ( !std::num_get<char,std::istreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( !std::num_get<char,std::istreambuf_iterator<char>>::id )
          std::num_get<char,std::istreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v17 = std::num_get<char,std::istreambuf_iterator<char>>::id;
      }
      v18 = v16;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v18, v17);
  }
  if ( (a2 & 8) != 0 )
  {
    if ( a4 )
    {
      v25 = std::num_put<char,std::ostreambuf_iterator<char>>::id;
      if ( !std::num_put<char,std::ostreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( !std::num_put<char,std::ostreambuf_iterator<char>>::id )
          std::num_put<char,std::ostreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v25 = std::num_put<char,std::ostreambuf_iterator<char>>::id;
      }
      v26 = std::use_facet<std::num_put<char,std::ostreambuf_iterator<char>>>((__int64 *)a4);
      v23 = v25;
      v24 = v26;
    }
    else
    {
      v21 = (struct std::locale::facet *)operator new(0x10uLL);
      v22 = v21;
      if ( v21 )
      {
        *((_DWORD *)v21 + 2) = 0;
        *(_QWORD *)v21 = &std::num_put<char,std::ostreambuf_iterator<char>>::`vftable';
      }
      else
      {
        v22 = 0LL;
      }
      v23 = std::num_put<char,std::ostreambuf_iterator<char>>::id;
      if ( !std::num_put<char,std::ostreambuf_iterator<char>>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( !std::num_put<char,std::ostreambuf_iterator<char>>::id )
          std::num_put<char,std::ostreambuf_iterator<char>>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v23 = std::num_put<char,std::ostreambuf_iterator<char>>::id;
      }
      v24 = v22;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v24, v23);
    if ( a4 )
    {
      v31 = std::numpunct<char>::id;
      if ( !std::numpunct<char>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( !std::numpunct<char>::id )
          std::numpunct<char>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v31 = std::numpunct<char>::id;
      }
      v32 = std::use_facet<std::numpunct<char>>(a4);
      v29 = v31;
      v30 = (struct std::locale::facet *)v32;
    }
    else
    {
      v27 = (struct std::locale::facet *)operator new(0x30uLL);
      v28 = v27;
      if ( v27 )
      {
        *((_DWORD *)v27 + 2) = 0;
        *(_QWORD *)v27 = &std::numpunct<char>::`vftable';
        std::numpunct<char>::_Init(v27, a1, 0LL);
      }
      else
      {
        v28 = 0LL;
      }
      v29 = std::numpunct<char>::id;
      if ( !std::numpunct<char>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( !std::numpunct<char>::id )
          std::numpunct<char>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v29 = std::numpunct<char>::id;
      }
      v30 = v28;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v30, v29);
  }
  if ( v8 )
  {
    if ( a4 )
    {
      v37 = std::codecvt<char,char,int>::id;
      if ( !std::codecvt<char,char,int>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( !std::codecvt<char,char,int>::id )
          std::codecvt<char,char,int>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v37 = std::codecvt<char,char,int>::id;
      }
      v38 = std::use_facet<std::codecvt<char,char,int>>((__int64 *)a4);
      v35 = v37;
      v36 = v38;
    }
    else
    {
      v33 = (struct std::locale::facet *)operator new(0x10uLL);
      v34 = v33;
      if ( v33 )
      {
        *((_DWORD *)v33 + 2) = 0;
        *(_QWORD *)v33 = &std::codecvt<char,char,int>::`vftable';
      }
      else
      {
        v34 = 0LL;
      }
      v35 = std::codecvt<char,char,int>::id;
      if ( !std::codecvt<char,char,int>::id )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( !std::codecvt<char,char,int>::id )
          std::codecvt<char,char,int>::id = ++std::locale::id::_Id_cnt;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v35 = std::codecvt<char,char,int>::id;
      }
      v36 = v34;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v36, v35);
  }
  std::locale::_Locimp::_Makexloc(a1, a2, (struct std::locale::_Locimp *)a3, a4);
  std::locale::_Locimp::_Makewloc(a1, a2, (struct std::locale::_Locimp *)a3, a4);
  std::locale::_Locimp::_Makeushloc(a1, a2, (struct std::locale::_Locimp *)a3, a4);
  *((_DWORD *)a3 + 8) |= a2;
  v39 = (_BYTE *)*((_QWORD *)a1 + 11);
  if ( !v39 )
    v39 = (char *)a1 + 96;
  std::_Yarn<char>::operator=(a3 + 5, v39);
  return a3;
}
