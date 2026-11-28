/*
 * XREFs of ?_Putmfld@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_W1V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@3@Z @ 0x18002F1A4
 * Callers:
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800347E0 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$ostre.c)
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z @ 0x180034A10 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@M_ea_180034A10.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x18001B5BC (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$use_facet@V?$moneypunct@_W$00@std@@@std@@YAAEBV?$moneypunct@_W$00@0@AEBVlocale@0@@Z @ 0x180025960 (--$use_facet@V-$moneypunct@_W$00@std@@@std@@YAAEBV-$moneypunct@_W$00@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$moneypunct@_W$0A@@std@@@std@@YAAEBV?$moneypunct@_W$0A@@0@AEBVlocale@0@@Z @ 0x180025A9C (--$use_facet@V-$moneypunct@_W$0A@@std@@@std@@YAAEBV-$moneypunct@_W$0A@@0@AEBVlocale@0@@Z.c)
 *     ??4?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z @ 0x180026678 (--4-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z.c)
 *     ?_Assign_rv@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX$$QEAV12@@Z @ 0x180026AA8 (-_Assign_rv@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180030034 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180035E08 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z @ 0x180035E2C (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z.c)
 *     ?negative_sign@?$_Mpunct@D@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180035F80 (-negative_sign@-$_Mpunct@D@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180035FA4 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1800EF794 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=6
_OWORD *__fastcall std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Putmfld(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        char a4,
        __int64 a5,
        unsigned __int16 a6,
        char a7,
        __int64 a8,
        unsigned __int16 a9)
{
  __int128 *v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 *v12; // rax
  struct std::_Facet_base *v13; // r12
  __int64 v14; // rcx
  __int64 *v15; // rax
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  unsigned int v17; // r14d
  unsigned __int64 v18; // r13
  void **v19; // rax
  void **v20; // rax
  unsigned __int16 v21; // r14
  char *v22; // rbx
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rax
  char *v25; // rax
  __int64 v26; // rax
  void **v27; // rax
  __int64 v28; // r8
  void **v29; // rbx
  void **v30; // rbx
  unsigned __int64 v31; // rax
  unsigned __int64 i; // rdx
  char v33; // cl
  __int64 v34; // rcx
  __int64 v35; // r14
  unsigned __int64 v36; // r14
  int v37; // ebx
  __int128 v38; // xmm0
  __int64 v39; // r13
  char v40; // al
  __int64 v41; // rbx
  unsigned __int16 *v42; // rbx
  __int128 v43; // xmm0
  __int64 v44; // rsi
  unsigned __int64 v45; // rsi
  unsigned __int16 v46; // ax
  __int64 v47; // rbx
  unsigned __int16 v48; // r15
  unsigned __int16 *v49; // rbx
  __int64 v50; // rsi
  unsigned __int16 *v51; // rbx
  __int128 v52; // xmm0
  unsigned __int64 v53; // rsi
  unsigned __int16 v54; // ax
  unsigned __int16 *v55; // rcx
  __int64 v56; // rsi
  unsigned __int16 *v57; // rbx
  unsigned __int16 *v58; // rax
  unsigned __int16 *v59; // rbx
  __int64 v60; // rsi
  unsigned __int16 v61; // si
  void **v62; // rbx
  unsigned __int16 *v63; // rbx
  unsigned __int64 v64; // rsi
  __int128 v65; // xmm0
  _OWORD *v66; // rbx
  int v68; // [rsp+2Ch] [rbp-DCh] BYREF
  int v69; // [rsp+30h] [rbp-D8h]
  int v70; // [rsp+34h] [rbp-D4h]
  __int64 v71; // [rsp+38h] [rbp-D0h]
  __int64 v72; // [rsp+40h] [rbp-C8h]
  __int128 *v73; // [rsp+48h] [rbp-C0h]
  __int64 v74; // [rsp+50h] [rbp-B8h]
  __int64 v75; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v76; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD *v77; // [rsp+68h] [rbp-A0h]
  __int64 v78; // [rsp+70h] [rbp-98h]
  __int64 v79; // [rsp+78h] [rbp-90h]
  void *v80[2]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v81; // [rsp+A0h] [rbp-68h]
  void *v82[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v83; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v84; // [rsp+C0h] [rbp-48h]
  void *v85[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v86; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v87; // [rsp+E0h] [rbp-28h]
  void *v88[3]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v89; // [rsp+100h] [rbp-8h]

  v78 = -2LL;
  v9 = a3;
  v73 = a3;
  v77 = a2;
  v10 = a5;
  v74 = a5;
  v11 = a8;
  v72 = a8;
  v79 = a8;
  LOWORD(v69) = a9;
  if ( a4 )
  {
    v12 = (__int64 *)std::ios_base::getloc(a5, &v75);
    v13 = std::use_facet<std::moneypunct<wchar_t,1>>(v12);
    v14 = v75;
  }
  else
  {
    v15 = (__int64 *)std::ios_base::getloc(a5, &v76);
    v13 = std::use_facet<std::moneypunct<wchar_t,0>>(v15);
    v14 = v76;
  }
  if ( v14 )
  {
    v16 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v16 )
      (**v16)(v16, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v13, v88);
  v17 = abs32((*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 72LL))(v13));
  LODWORD(v71) = v17;
  v18 = v17;
  if ( *(_QWORD *)(a8 + 16) > (unsigned __int64)v17 )
  {
    v19 = v88;
    if ( v89 >= 0x10 )
      v19 = (void **)v88[0];
    if ( *(_BYTE *)v19 != 127 )
    {
      v20 = v88;
      if ( v89 >= 0x10 )
        v20 = (void **)v88[0];
      if ( *(char *)v20 > 0 )
      {
        v21 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 32LL))(v13);
        v22 = (char *)v88;
        if ( v89 >= 0x10 )
          v22 = (char *)v88[0];
        v23 = *(_QWORD *)(a8 + 16) - v18;
        if ( *v22 != 127 )
        {
          do
          {
            if ( *v22 <= 0 )
              break;
            v24 = *v22;
            if ( v24 >= v23 )
              break;
            v23 -= v24;
            std::wstring::insert(a8, v23, 1LL, v21);
            v25 = v22 + 1;
            if ( v22[1] <= 0 )
              v25 = v22;
            v22 = v25;
          }
          while ( *v25 != 127 );
          v9 = v73;
        }
        v17 = v71;
        v10 = v74;
      }
    }
  }
  else
  {
    std::wstring::insert(a8, 0LL, v17 - *(_QWORD *)(a8 + 16) + 1LL, a9);
  }
  v84 = 7LL;
  v83 = 0LL;
  LOWORD(v82[0]) = 0;
  v26 = *(_QWORD *)v13;
  if ( a7 )
  {
    (*(void (__fastcall **)(struct std::_Facet_base *, int *))(v26 + 88))(v13, &v68);
    v27 = (void **)std::_Mpunct<char>::negative_sign(v13, v80);
  }
  else
  {
    (*(void (__fastcall **)(struct std::_Facet_base *, int *))(v26 + 80))(v13, &v68);
    v27 = (void **)std::numpunct<wchar_t>::truename(v13, v80);
  }
  v29 = v27;
  if ( v82 != v27 )
  {
    if ( v84 >= 8 )
      operator delete(v82[0]);
    v84 = 7LL;
    v83 = 0LL;
    LOWORD(v82[0]) = 0;
    std::wstring::_Assign_rv(v82, v29);
  }
  if ( v81 >= 8 )
    operator delete(v80[0]);
  v87 = 7LL;
  v86 = 0LL;
  LOWORD(v85[0]) = 0;
  if ( (*(_BYTE *)(v10 + 24) & 8) != 0 )
  {
    v30 = (void **)std::numpunct<unsigned short>::falsename(v13, v80);
    if ( v85 != v30 )
    {
      if ( v87 >= 8 )
        operator delete(v85[0]);
      v87 = 7LL;
      v86 = 0LL;
      LOWORD(v85[0]) = 0;
      std::wstring::_Assign_rv(v85, v30);
    }
    if ( v81 >= 8 )
      operator delete(v80[0]);
  }
  LOBYTE(v28) = 0;
  v31 = 0LL;
  for ( i = 0LL; i < 4; ++i )
  {
    v33 = *((_BYTE *)&v68 + i);
    switch ( v33 )
    {
      case ' ':
        ++v31;
        break;
      case '$':
        v31 += v86;
        continue;
      case '+':
        v31 += v83;
        continue;
      case 'v':
        if ( *(_QWORD *)(a8 + 16) > v18 )
          v34 = 0LL;
        else
          v34 = v18 - *(_QWORD *)(a8 + 16) + 1;
        v31 += *(_QWORD *)(a8 + 16) + (v17 != 0) + v34;
        continue;
      case 'x':
        break;
      default:
        continue;
    }
    v28 = (unsigned __int8)v28;
    if ( i != 3 )
      v28 = 1LL;
  }
  v35 = *(_QWORD *)(v10 + 40);
  if ( v35 <= 0 || v35 <= v31 )
    v36 = 0LL;
  else
    v36 = v35 - v31;
  v37 = *(_DWORD *)(v10 + 24) & 0x1C0;
  v70 = v37;
  if ( v37 != 64 && (v37 != 256 || !(_BYTE)v28) )
  {
    v38 = *v9;
    *(_OWORD *)v80 = *v9;
    if ( v36 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)v80, a6);
        --v36;
      }
      while ( v36 );
      v38 = *(_OWORD *)v80;
      v11 = v72;
    }
    *v9 = v38;
    v36 = 0LL;
  }
  v39 = 0LL;
  while ( 2 )
  {
    v40 = *((_BYTE *)&v68 + v39);
    switch ( v40 )
    {
      case ' ':
        *(_OWORD *)v80 = *v9;
        v61 = a6;
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)v80, a6);
        *v9 = *(_OWORD *)v80;
LABEL_118:
        if ( v37 != 256 )
          break;
        v43 = *v9;
        *(_OWORD *)v80 = *v9;
        if ( v36 )
        {
          do
          {
            std::ostreambuf_iterator<wchar_t>::operator=((__int64)v80, v61);
            --v36;
          }
          while ( v36 );
          v43 = *(_OWORD *)v80;
          v37 = v70;
        }
        v36 = 0LL;
        goto LABEL_123;
      case '$':
        v59 = (unsigned __int16 *)v85;
        if ( v87 >= 8 )
          v59 = (unsigned __int16 *)v85[0];
        v43 = *v9;
        *(_OWORD *)v80 = *v9;
        v60 = v86;
        if ( !v86 )
          goto LABEL_83;
        do
        {
          std::ostreambuf_iterator<wchar_t>::operator=((__int64)v80, *v59++);
          --v60;
        }
        while ( v60 );
        goto LABEL_82;
      case '+':
        if ( !v83 )
          break;
        v58 = (unsigned __int16 *)v82;
        if ( v84 >= 8 )
          v58 = (unsigned __int16 *)v82[0];
        *(_OWORD *)v80 = *v9;
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)v80, *v58);
        v43 = *(_OWORD *)v80;
        goto LABEL_123;
      case 'v':
        v41 = (unsigned int)v71;
        if ( (_DWORD)v71 )
        {
          v45 = *(_QWORD *)(v11 + 16);
          if ( v45 > (unsigned int)v71 )
          {
            if ( *(_QWORD *)(v11 + 24) < 8uLL )
              v51 = (unsigned __int16 *)v11;
            else
              v51 = *(unsigned __int16 **)v11;
            v52 = *v9;
            *(_OWORD *)v80 = *v9;
            v53 = v45 - (unsigned int)v71;
            if ( v53 )
            {
              do
              {
                std::ostreambuf_iterator<wchar_t>::operator=((__int64)v80, *v51++);
                --v53;
              }
              while ( v53 );
              v52 = *(_OWORD *)v80;
              v11 = v72;
              v9 = v73;
            }
            *v9 = v52;
            v54 = (*(__int64 (__fastcall **)(struct std::_Facet_base *, unsigned __int64, __int64))(*(_QWORD *)v13 + 24LL))(
                    v13,
                    i,
                    v28);
            std::ostreambuf_iterator<wchar_t>::operator=((__int64)v9, v54);
            if ( *(_QWORD *)(v11 + 24) < 8uLL )
              v55 = (unsigned __int16 *)v11;
            else
              v55 = *(unsigned __int16 **)v11;
            v56 = (unsigned int)v71;
            v57 = &v55[*(_QWORD *)(v11 + 16) - (unsigned int)v71];
            v43 = *v9;
            *(_OWORD *)v80 = *v9;
            if ( !(_DWORD)v71 )
              goto LABEL_83;
            do
            {
              std::ostreambuf_iterator<wchar_t>::operator=((__int64)v80, *v57++);
              --v56;
            }
            while ( v56 );
          }
          else
          {
            std::ostreambuf_iterator<wchar_t>::operator=((__int64)v9, v69);
            v46 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 24LL))(v13);
            std::ostreambuf_iterator<wchar_t>::operator=((__int64)v9, v46);
            v43 = *v9;
            *(_OWORD *)v80 = *v9;
            v47 = v41 - *(_QWORD *)(v11 + 16);
            if ( v47 )
            {
              v48 = v69;
              do
              {
                std::ostreambuf_iterator<wchar_t>::operator=((__int64)v80, v48);
                --v47;
              }
              while ( v47 );
              v43 = *(_OWORD *)v80;
              v11 = v72;
              v9 = v73;
            }
            *v9 = v43;
            if ( *(_QWORD *)(v11 + 24) < 8uLL )
              v49 = (unsigned __int16 *)v11;
            else
              v49 = *(unsigned __int16 **)v11;
            *(_OWORD *)v80 = v43;
            v50 = *(_QWORD *)(v11 + 16);
            if ( !v50 )
              goto LABEL_83;
            do
            {
              std::ostreambuf_iterator<wchar_t>::operator=((__int64)v80, *v49++);
              --v50;
            }
            while ( v50 );
          }
        }
        else
        {
          if ( *(_QWORD *)(v11 + 24) < 8uLL )
            v42 = (unsigned __int16 *)v11;
          else
            v42 = *(unsigned __int16 **)v11;
          v43 = *v9;
          *(_OWORD *)v80 = *v9;
          v44 = *(_QWORD *)(v11 + 16);
          if ( !v44 )
            goto LABEL_83;
          do
          {
            std::ostreambuf_iterator<wchar_t>::operator=((__int64)v80, *v42++);
            --v44;
          }
          while ( v44 );
        }
LABEL_82:
        v43 = *(_OWORD *)v80;
        v11 = v72;
        v9 = v73;
LABEL_83:
        v37 = v70;
LABEL_123:
        *v9 = v43;
        break;
      case 'x':
        v61 = a6;
        goto LABEL_118;
    }
    if ( (unsigned __int64)++v39 < 4 )
      continue;
    break;
  }
  if ( v83 > 1 )
  {
    v62 = v82;
    if ( v84 >= 8 )
      v62 = (void **)v82[0];
    v63 = (unsigned __int16 *)v62 + 1;
    *(_OWORD *)v80 = *v9;
    v64 = v83 - 1;
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((__int64)v80, *v63++);
      --v64;
    }
    while ( v64 );
    *v9 = *(_OWORD *)v80;
  }
  *(_QWORD *)(v74 + 40) = 0LL;
  v65 = *v9;
  *(_OWORD *)v80 = *v9;
  if ( v36 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((__int64)v80, a6);
      --v36;
    }
    while ( v36 );
    v65 = *(_OWORD *)v80;
  }
  v66 = v77;
  *v77 = v65;
  if ( v87 >= 8 )
    operator delete(v85[0]);
  v87 = 7LL;
  v86 = 0LL;
  LOWORD(v85[0]) = 0;
  if ( v84 >= 8 )
    operator delete(v82[0]);
  v84 = 7LL;
  v83 = 0LL;
  LOWORD(v82[0]) = 0;
  if ( v89 >= 0x10 )
    operator delete(v88[0]);
  v89 = 15LL;
  v88[2] = 0LL;
  LOBYTE(v88[0]) = 0;
  if ( *(_QWORD *)(v11 + 24) >= 8uLL )
    operator delete(*(void **)v11);
  *(_QWORD *)(v11 + 24) = 7LL;
  *(_QWORD *)(v11 + 16) = 0LL;
  *(_WORD *)v11 = 0;
  return v66;
}
