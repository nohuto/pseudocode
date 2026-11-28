/*
 * XREFs of ?_Putmfld@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@D1V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@D@Z @ 0x1800391FC
 * Callers:
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x18003AEC0 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z @ 0x18003B0D0 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA_ea_18003B0D0.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x18001B5BC (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??4?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@QEAAAEAV01@D@Z @ 0x18001EBB4 (--4-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@QEAAAEAV01@D@Z.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180030034 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180035E08 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ?negative_sign@?$_Mpunct@D@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180035F80 (-negative_sign@-$_Mpunct@D@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180035FA4 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     ??$use_facet@V?$moneypunct@D$00@std@@@std@@YAAEBV?$moneypunct@D$00@0@AEBVlocale@0@@Z @ 0x180036750 (--$use_facet@V-$moneypunct@D$00@std@@@std@@YAAEBV-$moneypunct@D$00@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$moneypunct@D$0A@@std@@@std@@YAAEBV?$moneypunct@D$0A@@0@AEBVlocale@0@@Z @ 0x18003688C (--$use_facet@V-$moneypunct@D$0A@@std@@@std@@YAAEBV-$moneypunct@D$0A@@0@AEBVlocale@0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E4A6C (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1800EF794 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z @ 0x1800EF94C (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z.c)
 */

// Hidden C++ exception states: #wind=6
_OWORD *__fastcall std::money_put<char,std::ostreambuf_iterator<char>>::_Putmfld(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        char a4,
        __int64 a5,
        unsigned __int8 a6,
        char a7,
        __int64 a8,
        unsigned __int8 a9)
{
  __int128 *v9; // r15
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 *v12; // rax
  struct std::_Facet_base *v13; // r12
  __int64 v14; // rcx
  __int64 *v15; // rax
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  unsigned int v17; // esi
  __int64 v18; // r9
  unsigned __int64 v19; // r13
  void **v20; // rax
  void **v21; // rax
  __int64 v22; // r9
  char v23; // r14
  char *v24; // rbx
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rax
  char *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r9
  __int64 v32; // rax
  unsigned __int64 v33; // rax
  unsigned __int64 i; // r8
  char v35; // cl
  unsigned __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r14
  unsigned __int64 v39; // r14
  int v40; // ebx
  __int128 v41; // xmm0
  unsigned __int64 v42; // r13
  char v43; // al
  unsigned __int8 *v44; // rbx
  __int128 v45; // xmm0
  __int64 v46; // rsi
  unsigned __int64 v47; // rsi
  unsigned __int8 v48; // al
  __int64 v49; // rbx
  unsigned __int8 *v50; // rbx
  __int64 v51; // rsi
  unsigned __int8 *v52; // rbx
  __int128 v53; // xmm0
  unsigned __int64 v54; // rsi
  unsigned __int8 v55; // al
  unsigned __int8 *v56; // rcx
  unsigned __int8 *v57; // rbx
  __int64 v58; // rsi
  unsigned __int8 *v59; // rax
  unsigned __int8 *v60; // rbx
  __int64 v61; // rsi
  unsigned __int8 v62; // si
  void **v63; // rbx
  unsigned __int8 *v64; // rbx
  unsigned __int64 v65; // rsi
  __int128 v66; // xmm0
  _OWORD *v67; // rbx
  int v69; // [rsp+2Ch] [rbp-D5h] BYREF
  unsigned int v70; // [rsp+30h] [rbp-D1h]
  int v71; // [rsp+34h] [rbp-CDh]
  __int64 v72; // [rsp+38h] [rbp-C9h]
  __int128 *v73; // [rsp+40h] [rbp-C1h]
  __int64 v74; // [rsp+48h] [rbp-B9h]
  __int64 v75; // [rsp+50h] [rbp-B1h] BYREF
  __int64 v76; // [rsp+58h] [rbp-A9h] BYREF
  _OWORD *v77; // [rsp+60h] [rbp-A1h]
  __int64 v78; // [rsp+68h] [rbp-99h]
  __int64 v79; // [rsp+70h] [rbp-91h]
  void *v80[2]; // [rsp+78h] [rbp-89h] BYREF
  unsigned __int64 v81; // [rsp+90h] [rbp-71h]
  void *v82[2]; // [rsp+98h] [rbp-69h] BYREF
  unsigned __int64 v83; // [rsp+A8h] [rbp-59h]
  unsigned __int64 v84; // [rsp+B0h] [rbp-51h]
  void *v85[3]; // [rsp+B8h] [rbp-49h] BYREF
  unsigned __int64 v86; // [rsp+D0h] [rbp-31h]
  void *v87[2]; // [rsp+D8h] [rbp-29h] BYREF
  __int64 v88; // [rsp+E8h] [rbp-19h]
  unsigned __int64 v89; // [rsp+F0h] [rbp-11h]

  v78 = -2LL;
  v9 = a3;
  v73 = a3;
  v77 = a2;
  v10 = a5;
  v74 = a5;
  v11 = a8;
  v72 = a8;
  v79 = a8;
  if ( a4 )
  {
    v12 = (__int64 *)std::ios_base::getloc(a5, &v75);
    v13 = std::use_facet<std::moneypunct<char,1>>(v12);
    v14 = v75;
  }
  else
  {
    v15 = (__int64 *)std::ios_base::getloc(a5, &v76);
    v13 = std::use_facet<std::moneypunct<char,0>>(v15);
    v14 = v76;
  }
  if ( v14 )
  {
    v16 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v16 )
      (**v16)(v16, 1LL);
  }
  std::numpunct<unsigned short>::grouping((__int64)v13, (__int64)v85);
  v17 = abs32((*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 72LL))(v13));
  v70 = v17;
  v19 = v17;
  if ( *(_QWORD *)(a8 + 16) > (unsigned __int64)v17 )
  {
    v20 = v85;
    if ( v86 >= 0x10 )
      v20 = (void **)v85[0];
    if ( *(_BYTE *)v20 != 127 )
    {
      v21 = v85;
      if ( v86 >= 0x10 )
        v21 = (void **)v85[0];
      if ( *(char *)v21 > 0 )
      {
        v23 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 32LL))(v13);
        v24 = (char *)v85;
        if ( v86 >= 0x10 )
          v24 = (char *)v85[0];
        v25 = *(_QWORD *)(a8 + 16) - v17;
        if ( *v24 != 127 )
        {
          do
          {
            if ( *v24 <= 0 )
              break;
            v26 = *v24;
            if ( v26 >= v25 )
              break;
            v25 -= v26;
            LOBYTE(v22) = v23;
            std::string::insert(a8, v25, 1LL, v22);
            v27 = v24 + 1;
            if ( v24[1] <= 0 )
              v27 = v24;
            v24 = v27;
          }
          while ( *v27 != 127 );
          v9 = v73;
        }
        v17 = v70;
        v10 = v74;
      }
    }
  }
  else
  {
    LOBYTE(v18) = a9;
    std::string::insert(a8, 0LL, v17 - *(_QWORD *)(a8 + 16) + 1LL, v18);
  }
  v84 = 15LL;
  v83 = 0LL;
  LOBYTE(v82[0]) = 0;
  v28 = *(_QWORD *)v13;
  if ( a7 )
  {
    (*(void (__fastcall **)(struct std::_Facet_base *, int *))(v28 + 88))(v13, &v69);
    v29 = std::_Mpunct<char>::negative_sign((__int64)v13, (__int64)v80);
  }
  else
  {
    (*(void (__fastcall **)(struct std::_Facet_base *, int *))(v28 + 80))(v13, &v69);
    v29 = std::numpunct<wchar_t>::truename((__int64)v13, (__int64)v80);
  }
  std::string::operator=(v82, v29);
  if ( v81 >= 0x10 )
    operator delete(v80[0]);
  v89 = 15LL;
  v88 = 0LL;
  LOBYTE(v87[0]) = 0;
  if ( (*(_BYTE *)(v10 + 24) & 8) != 0 )
  {
    v32 = std::numpunct<unsigned short>::falsename((__int64)v13, (__int64)v80);
    std::string::operator=(v87, v32);
    if ( v81 >= 0x10 )
      operator delete(v80[0]);
  }
  LOBYTE(v31) = 0;
  v33 = 0LL;
  for ( i = 0LL; i < 4; ++i )
  {
    v35 = *((_BYTE *)&v69 + i);
    switch ( v35 )
    {
      case ' ':
        ++v33;
        break;
      case '$':
        v33 += v88;
        continue;
      case '+':
        v33 += v83;
        continue;
      case 'v':
        v36 = *(_QWORD *)(a8 + 16);
        if ( v36 > v19 )
          v37 = 0LL;
        else
          v37 = v19 - v36 + 1;
        v30 = v37 + (v17 != 0) + v36;
        v33 += v30;
        continue;
      case 'x':
        break;
      default:
        continue;
    }
    v31 = (unsigned __int8)v31;
    if ( i != 3 )
      v31 = 1LL;
  }
  v38 = *(_QWORD *)(v10 + 40);
  if ( v38 <= 0 || v38 <= v33 )
    v39 = 0LL;
  else
    v39 = v38 - v33;
  v40 = *(_DWORD *)(v10 + 24) & 0x1C0;
  v71 = v40;
  if ( v40 != 64 && (v40 != 256 || !(_BYTE)v31) )
  {
    v41 = *v9;
    *(_OWORD *)v80 = *v9;
    if ( v39 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)v80, a6);
        --v39;
      }
      while ( v39 );
      v41 = *(_OWORD *)v80;
      v11 = v72;
    }
    *v9 = v41;
    v39 = 0LL;
  }
  v42 = 0LL;
  while ( 2 )
  {
    v43 = *((_BYTE *)&v69 + v42);
    switch ( v43 )
    {
      case ' ':
        *(_OWORD *)v80 = *v9;
        v62 = a6;
        std::ostreambuf_iterator<char>::operator=((__int64)v80, a6);
        *v9 = *(_OWORD *)v80;
LABEL_109:
        if ( v40 != 256 )
          break;
        v45 = *v9;
        *(_OWORD *)v80 = *v9;
        if ( v39 )
        {
          do
          {
            std::ostreambuf_iterator<char>::operator=((__int64)v80, v62);
            --v39;
          }
          while ( v39 );
          v45 = *(_OWORD *)v80;
          v11 = v72;
        }
        v39 = 0LL;
        goto LABEL_114;
      case '$':
        v60 = (unsigned __int8 *)v87;
        if ( v89 >= 0x10 )
          v60 = (unsigned __int8 *)v87[0];
        v45 = *v9;
        *(_OWORD *)v80 = *v9;
        v61 = v88;
        if ( !v88 )
          goto LABEL_75;
        do
        {
          std::ostreambuf_iterator<char>::operator=((__int64)v80, *v60++);
          --v61;
        }
        while ( v61 );
        goto LABEL_74;
      case '+':
        if ( !v83 )
          break;
        v59 = (unsigned __int8 *)v82;
        if ( v84 >= 0x10 )
          v59 = (unsigned __int8 *)v82[0];
        *(_OWORD *)v80 = *v9;
        std::ostreambuf_iterator<char>::operator=((__int64)v80, *v59);
        v45 = *(_OWORD *)v80;
        goto LABEL_114;
      case 'v':
        if ( v17 )
        {
          v47 = *(_QWORD *)(v11 + 16);
          if ( v47 > v70 )
          {
            if ( *(_QWORD *)(v11 + 24) < 0x10uLL )
              v52 = (unsigned __int8 *)v11;
            else
              v52 = *(unsigned __int8 **)v11;
            v53 = *v9;
            *(_OWORD *)v80 = *v9;
            v54 = v47 - v70;
            if ( v54 )
            {
              do
              {
                std::ostreambuf_iterator<char>::operator=((__int64)v80, *v52++);
                --v54;
              }
              while ( v54 );
              v53 = *(_OWORD *)v80;
              v11 = v72;
              v9 = v73;
            }
            *v9 = v53;
            v55 = (*(__int64 (__fastcall **)(struct std::_Facet_base *, __int64, unsigned __int64, __int64))(*(_QWORD *)v13 + 24LL))(
                    v13,
                    v30,
                    i,
                    v31);
            std::ostreambuf_iterator<char>::operator=((__int64)v9, v55);
            if ( *(_QWORD *)(v11 + 24) < 0x10uLL )
              v56 = (unsigned __int8 *)v11;
            else
              v56 = *(unsigned __int8 **)v11;
            v57 = &v56[*(_QWORD *)(v11 + 16) - v70];
            v45 = *v9;
            *(_OWORD *)v80 = *v9;
            v58 = v70;
            if ( !v70 )
              goto LABEL_75;
            do
            {
              std::ostreambuf_iterator<char>::operator=((__int64)v80, *v57++);
              --v58;
            }
            while ( v58 );
          }
          else
          {
            std::ostreambuf_iterator<char>::operator=((__int64)v9, a9);
            v48 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 24LL))(v13);
            std::ostreambuf_iterator<char>::operator=((__int64)v9, v48);
            v45 = *v9;
            *(_OWORD *)v80 = *v9;
            v49 = v70 - *(_QWORD *)(v11 + 16);
            if ( v70 != *(_QWORD *)(v11 + 16) )
            {
              do
              {
                std::ostreambuf_iterator<char>::operator=((__int64)v80, a9);
                --v49;
              }
              while ( v49 );
              v45 = *(_OWORD *)v80;
              v9 = v73;
            }
            *v9 = v45;
            if ( *(_QWORD *)(v11 + 24) < 0x10uLL )
              v50 = (unsigned __int8 *)v11;
            else
              v50 = *(unsigned __int8 **)v11;
            *(_OWORD *)v80 = v45;
            v51 = *(_QWORD *)(v11 + 16);
            if ( !v51 )
              goto LABEL_75;
            do
            {
              std::ostreambuf_iterator<char>::operator=((__int64)v80, *v50++);
              --v51;
            }
            while ( v51 );
          }
        }
        else
        {
          if ( *(_QWORD *)(v11 + 24) < 0x10uLL )
            v44 = (unsigned __int8 *)v11;
          else
            v44 = *(unsigned __int8 **)v11;
          v45 = *v9;
          *(_OWORD *)v80 = *v9;
          v46 = *(_QWORD *)(v11 + 16);
          if ( !v46 )
            goto LABEL_75;
          do
          {
            std::ostreambuf_iterator<char>::operator=((__int64)v80, *v44++);
            --v46;
          }
          while ( v46 );
        }
LABEL_74:
        v45 = *(_OWORD *)v80;
        v11 = v72;
        v9 = v73;
LABEL_75:
        v40 = v71;
LABEL_114:
        *v9 = v45;
        break;
      case 'x':
        v62 = a6;
        goto LABEL_109;
    }
    ++v42;
    v17 = v70;
    if ( v42 < 4 )
      continue;
    break;
  }
  if ( v83 > 1 )
  {
    v63 = v82;
    if ( v84 >= 0x10 )
      v63 = (void **)v82[0];
    v64 = (unsigned __int8 *)v63 + 1;
    *(_OWORD *)v80 = *v9;
    v65 = v83 - 1;
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)v80, *v64++);
      --v65;
    }
    while ( v65 );
    *v9 = *(_OWORD *)v80;
  }
  *(_QWORD *)(v74 + 40) = 0LL;
  v66 = *v9;
  *(_OWORD *)v80 = *v9;
  if ( v39 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)v80, a6);
      --v39;
    }
    while ( v39 );
    v66 = *(_OWORD *)v80;
    v11 = v72;
  }
  v67 = v77;
  *v77 = v66;
  if ( v89 >= 0x10 )
    operator delete(v87[0]);
  v89 = 15LL;
  v88 = 0LL;
  LOBYTE(v87[0]) = 0;
  if ( v84 >= 0x10 )
    operator delete(v82[0]);
  v84 = 15LL;
  v83 = 0LL;
  LOBYTE(v82[0]) = 0;
  if ( v86 >= 0x10 )
    operator delete(v85[0]);
  v86 = 15LL;
  v85[2] = 0LL;
  LOBYTE(v85[0]) = 0;
  if ( *(_QWORD *)(v11 + 24) >= 0x10uLL )
    operator delete(*(void **)v11);
  *(_QWORD *)(v11 + 24) = 15LL;
  *(_QWORD *)(v11 + 16) = 0LL;
  *(_BYTE *)v11 = 0;
  return v67;
}
