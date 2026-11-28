/*
 * XREFs of ?_Putmfld@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_W1V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@3@Z @ 0x1801BD43C
 * Callers:
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1801C2CE0 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$ostre.c)
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z @ 0x1801C2F10 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@M_ea_1801C2F10.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1801AB182 (--3@YAXPEAX@Z_0.c)
 *     ??$use_facet@V?$moneypunct@_W$00@std@@@std@@YAAEBV?$moneypunct@_W$00@0@AEBVlocale@0@@Z @ 0x1801B38D0 (--$use_facet@V-$moneypunct@_W$00@std@@@std@@YAAEBV-$moneypunct@_W$00@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$moneypunct@_W$0A@@std@@@std@@YAAEBV?$moneypunct@_W$0A@@0@AEBVlocale@0@@Z @ 0x1801B3A14 (--$use_facet@V-$moneypunct@_W$0A@@std@@@std@@YAAEBV-$moneypunct@_W$0A@@0@AEBVlocale@0@@Z.c)
 *     ??4?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z @ 0x1801B4650 (--4-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z.c)
 *     ?_Assign_rv@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX$$QEAV12@@Z @ 0x1801B4B10 (-_Assign_rv@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1801BE320 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801C44FC (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z @ 0x1801C4528 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z.c)
 *     ?negative_sign@?$_Mpunct@D@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801C4684 (-negative_sign@-$_Mpunct@D@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1801C9D14 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180379C88 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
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
  void **v22; // rbx
  unsigned __int64 v23; // rsi
  char v24; // cl
  __int64 v25; // rax
  void **v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r9
  void **v29; // rbx
  void **v30; // rbx
  unsigned __int64 v31; // rax
  unsigned __int64 i; // r8
  char v33; // cl
  unsigned __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r14
  unsigned __int64 v37; // r14
  __int64 v38; // rbx
  __int128 v39; // xmm0
  __int64 v40; // r13
  char v41; // al
  __int64 v42; // rbx
  unsigned __int16 *v43; // rbx
  __int128 v44; // xmm0
  __int64 v45; // rsi
  unsigned __int64 v46; // rsi
  unsigned __int16 v47; // ax
  __int64 v48; // rbx
  unsigned __int16 v49; // r15
  unsigned __int16 *v50; // rbx
  __int64 v51; // rsi
  unsigned __int16 *v52; // rbx
  __int128 v53; // xmm0
  unsigned __int64 v54; // rsi
  unsigned __int16 v55; // ax
  unsigned __int16 *v56; // rcx
  __int64 v57; // rsi
  unsigned __int16 *v58; // rbx
  unsigned __int16 *v59; // rax
  unsigned __int16 *v60; // rbx
  __int64 v61; // rsi
  unsigned __int16 v62; // si
  void **v63; // rbx
  unsigned __int16 *v64; // rbx
  unsigned __int64 v65; // rsi
  __int128 v66; // xmm0
  _OWORD *v67; // rbx
  int v69; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned __int16 v70; // [rsp+30h] [rbp-D8h]
  unsigned int v71; // [rsp+34h] [rbp-D4h]
  __int64 v72; // [rsp+38h] [rbp-D0h]
  __int128 *v73; // [rsp+40h] [rbp-C8h]
  __int128 v74; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v75; // [rsp+58h] [rbp-B0h]
  __int64 v76; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v77; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD *v78; // [rsp+70h] [rbp-98h]
  __int64 v79; // [rsp+78h] [rbp-90h]
  __int64 v80; // [rsp+80h] [rbp-88h]
  void *v81[2]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v82; // [rsp+A0h] [rbp-68h]
  void *v83[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v84; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v85; // [rsp+C0h] [rbp-48h]
  void *v86[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v87; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v88; // [rsp+E0h] [rbp-28h]
  void *v89[3]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v90; // [rsp+100h] [rbp-8h]

  v79 = -2LL;
  v9 = a3;
  v73 = a3;
  v78 = a2;
  v10 = a5;
  v75 = a5;
  v11 = a8;
  v72 = a8;
  v80 = a8;
  v70 = a9;
  if ( a4 )
  {
    v12 = (__int64 *)std::ios_base::getloc(a5, &v76);
    v13 = std::use_facet<std::moneypunct<wchar_t,1>>(v12);
    v14 = v76;
  }
  else
  {
    v15 = (__int64 *)std::ios_base::getloc(a5, &v77);
    v13 = std::use_facet<std::moneypunct<wchar_t,0>>(v15);
    v14 = v77;
  }
  if ( v14 )
  {
    v16 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v16 )
      (**v16)(v16, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v13, v89);
  v17 = abs32((*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 72LL))(v13));
  v71 = v17;
  v18 = v17;
  if ( *(_QWORD *)(a8 + 16) > (unsigned __int64)v17 )
  {
    v19 = v89;
    if ( v90 >= 0x10 )
      v19 = (void **)v89[0];
    if ( *(_BYTE *)v19 != 127 )
    {
      v20 = v89;
      if ( v90 >= 0x10 )
        v20 = (void **)v89[0];
      if ( *(char *)v20 > 0 )
      {
        v21 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 32LL))(v13);
        v22 = v89;
        if ( v90 >= 0x10 )
          v22 = (void **)v89[0];
        v23 = *(_QWORD *)(a8 + 16) - v18;
        v24 = *(_BYTE *)v22;
        if ( *(_BYTE *)v22 != 127 )
        {
          do
          {
            if ( v24 <= 0 || v24 >= v23 )
              break;
            v23 -= v24;
            std::wstring::insert(a8, v23, 1LL, v21);
            if ( *((char *)v22 + 1) > 0 )
              v22 = (void **)((char *)v22 + 1);
            v24 = *(_BYTE *)v22;
          }
          while ( *(_BYTE *)v22 != 127 );
          v9 = v73;
        }
        v17 = v71;
        v10 = v75;
      }
    }
  }
  else
  {
    std::wstring::insert(a8, 0LL, v17 - *(_QWORD *)(a8 + 16) + 1LL, a9);
  }
  v85 = 7LL;
  v84 = 0LL;
  LOWORD(v83[0]) = 0;
  v25 = *(_QWORD *)v13;
  if ( a7 )
  {
    (*(void (__fastcall **)(struct std::_Facet_base *, int *))(v25 + 88))(v13, &v69);
    v26 = (void **)std::_Mpunct<char>::negative_sign(v13, v81);
  }
  else
  {
    (*(void (__fastcall **)(struct std::_Facet_base *, int *))(v25 + 80))(v13, &v69);
    v26 = (void **)std::numpunct<wchar_t>::truename(v13, v81);
  }
  v29 = v26;
  if ( v83 != v26 )
  {
    if ( v85 >= 8 )
      operator delete(v83[0]);
    v85 = 7LL;
    v84 = 0LL;
    LOWORD(v83[0]) = 0;
    std::wstring::_Assign_rv(v83, v29);
  }
  if ( v82 >= 8 )
    operator delete(v81[0]);
  v88 = 7LL;
  v87 = 0LL;
  LOWORD(v86[0]) = 0;
  if ( (*(_BYTE *)(v10 + 24) & 8) != 0 )
  {
    v30 = (void **)std::numpunct<unsigned short>::falsename(v13, v81);
    if ( v86 != v30 )
    {
      if ( v88 >= 8 )
        operator delete(v86[0]);
      v88 = 7LL;
      v87 = 0LL;
      LOWORD(v86[0]) = 0;
      std::wstring::_Assign_rv(v86, v30);
    }
    if ( v82 >= 8 )
      operator delete(v81[0]);
  }
  LOBYTE(v28) = 0;
  v31 = 0LL;
  for ( i = 0LL; i < 4; ++i )
  {
    v33 = *((_BYTE *)&v69 + i);
    switch ( v33 )
    {
      case ' ':
        ++v31;
        break;
      case '$':
        v31 += v87;
        continue;
      case '+':
        v31 += v84;
        continue;
      case 'v':
        v34 = *(_QWORD *)(a8 + 16);
        if ( v34 > v18 )
          v35 = 0LL;
        else
          v35 = v18 - v34 + 1;
        v27 = v35 + (v17 != 0) + v34;
        v31 += v27;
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
  v36 = *(_QWORD *)(v10 + 40);
  if ( v36 <= 0 || v36 <= v31 )
    v37 = 0LL;
  else
    v37 = v36 - v31;
  LODWORD(v38) = *(_DWORD *)(v10 + 24) & 0x1C0;
  if ( (_DWORD)v38 != 64 && ((_DWORD)v38 != 256 || !(_BYTE)v28) )
  {
    v39 = *v9;
    v74 = *v9;
    if ( v37 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v74, a6);
        --v37;
      }
      while ( v37 );
      v39 = v74;
      v11 = v72;
    }
    *v9 = v39;
    v37 = 0LL;
  }
  v40 = 0LL;
  v38 = (int)v38;
  *(_QWORD *)&v74 = (int)v38;
  while ( 2 )
  {
    v41 = *((_BYTE *)&v69 + v40);
    switch ( v41 )
    {
      case ' ':
        *(_OWORD *)v81 = *v9;
        v62 = a6;
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)v81, a6);
        *v9 = *(_OWORD *)v81;
LABEL_118:
        if ( v38 != 256 )
          break;
        v44 = *v9;
        *(_OWORD *)v81 = *v9;
        if ( v37 )
        {
          do
          {
            std::ostreambuf_iterator<wchar_t>::operator=((__int64)v81, v62);
            --v37;
          }
          while ( v37 );
          v44 = *(_OWORD *)v81;
          v38 = v74;
        }
        v37 = 0LL;
        goto LABEL_123;
      case '$':
        v60 = (unsigned __int16 *)v86;
        if ( v88 >= 8 )
          v60 = (unsigned __int16 *)v86[0];
        v44 = *v9;
        *(_OWORD *)v81 = *v9;
        v61 = v87;
        if ( !v87 )
          goto LABEL_83;
        do
        {
          std::ostreambuf_iterator<wchar_t>::operator=((__int64)v81, *v60++);
          --v61;
        }
        while ( v61 );
        goto LABEL_82;
      case '+':
        if ( !v84 )
          break;
        v59 = (unsigned __int16 *)v83;
        if ( v85 >= 8 )
          v59 = (unsigned __int16 *)v83[0];
        *(_OWORD *)v81 = *v9;
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)v81, *v59);
        v44 = *(_OWORD *)v81;
        goto LABEL_123;
      case 'v':
        v42 = v71;
        if ( v71 )
        {
          v46 = *(_QWORD *)(v11 + 16);
          if ( v46 > v71 )
          {
            if ( *(_QWORD *)(v11 + 24) < 8uLL )
              v52 = (unsigned __int16 *)v11;
            else
              v52 = *(unsigned __int16 **)v11;
            v53 = *v9;
            *(_OWORD *)v81 = *v9;
            v54 = v46 - v71;
            if ( v54 )
            {
              do
              {
                std::ostreambuf_iterator<wchar_t>::operator=((__int64)v81, *v52++);
                --v54;
              }
              while ( v54 );
              v53 = *(_OWORD *)v81;
              v11 = v72;
              v9 = v73;
            }
            *v9 = v53;
            v55 = (*(__int64 (__fastcall **)(struct std::_Facet_base *, __int64, unsigned __int64, __int64))(*(_QWORD *)v13 + 24LL))(
                    v13,
                    v27,
                    i,
                    v28);
            std::ostreambuf_iterator<wchar_t>::operator=((__int64)v9, v55);
            if ( *(_QWORD *)(v11 + 24) < 8uLL )
              v56 = (unsigned __int16 *)v11;
            else
              v56 = *(unsigned __int16 **)v11;
            v57 = v71;
            v58 = &v56[*(_QWORD *)(v11 + 16) - v71];
            v44 = *v9;
            *(_OWORD *)v81 = *v9;
            if ( !v71 )
              goto LABEL_83;
            do
            {
              std::ostreambuf_iterator<wchar_t>::operator=((__int64)v81, *v58++);
              --v57;
            }
            while ( v57 );
          }
          else
          {
            std::ostreambuf_iterator<wchar_t>::operator=((__int64)v9, v70);
            v47 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 24LL))(v13);
            std::ostreambuf_iterator<wchar_t>::operator=((__int64)v9, v47);
            v44 = *v9;
            *(_OWORD *)v81 = *v9;
            v48 = v42 - *(_QWORD *)(v11 + 16);
            if ( v48 )
            {
              v49 = v70;
              do
              {
                std::ostreambuf_iterator<wchar_t>::operator=((__int64)v81, v49);
                --v48;
              }
              while ( v48 );
              v44 = *(_OWORD *)v81;
              v11 = v72;
              v9 = v73;
            }
            *v9 = v44;
            if ( *(_QWORD *)(v11 + 24) < 8uLL )
              v50 = (unsigned __int16 *)v11;
            else
              v50 = *(unsigned __int16 **)v11;
            *(_OWORD *)v81 = v44;
            v51 = *(_QWORD *)(v11 + 16);
            if ( !v51 )
              goto LABEL_83;
            do
            {
              std::ostreambuf_iterator<wchar_t>::operator=((__int64)v81, *v50++);
              --v51;
            }
            while ( v51 );
          }
        }
        else
        {
          if ( *(_QWORD *)(v11 + 24) < 8uLL )
            v43 = (unsigned __int16 *)v11;
          else
            v43 = *(unsigned __int16 **)v11;
          v44 = *v9;
          *(_OWORD *)v81 = *v9;
          v45 = *(_QWORD *)(v11 + 16);
          if ( !v45 )
            goto LABEL_83;
          do
          {
            std::ostreambuf_iterator<wchar_t>::operator=((__int64)v81, *v43++);
            --v45;
          }
          while ( v45 );
        }
LABEL_82:
        v44 = *(_OWORD *)v81;
        v11 = v72;
        v9 = v73;
LABEL_83:
        v38 = v74;
LABEL_123:
        *v9 = v44;
        break;
      case 'x':
        v62 = a6;
        goto LABEL_118;
    }
    if ( (unsigned __int64)++v40 < 4 )
      continue;
    break;
  }
  if ( v84 > 1 )
  {
    v63 = v83;
    if ( v85 >= 8 )
      v63 = (void **)v83[0];
    v64 = (unsigned __int16 *)v63 + 1;
    *(_OWORD *)v81 = *v9;
    v65 = v84 - 1;
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((__int64)v81, *v64++);
      --v65;
    }
    while ( v65 );
    *v9 = *(_OWORD *)v81;
  }
  *(_QWORD *)(v75 + 40) = 0LL;
  v66 = *v9;
  *(_OWORD *)v81 = *v9;
  if ( v37 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((__int64)v81, a6);
      --v37;
    }
    while ( v37 );
    v66 = *(_OWORD *)v81;
  }
  v67 = v78;
  *v78 = v66;
  if ( v88 >= 8 )
    operator delete(v86[0]);
  v88 = 7LL;
  v87 = 0LL;
  LOWORD(v86[0]) = 0;
  if ( v85 >= 8 )
    operator delete(v83[0]);
  v85 = 7LL;
  v84 = 0LL;
  LOWORD(v83[0]) = 0;
  if ( v90 >= 0x10 )
    operator delete(v89[0]);
  v90 = 15LL;
  v89[2] = 0LL;
  LOBYTE(v89[0]) = 0;
  if ( *(_QWORD *)(v11 + 24) >= 8uLL )
    operator delete(*(void **)v11);
  *(_QWORD *)(v11 + 24) = 7LL;
  *(_QWORD *)(v11 + 16) = 0LL;
  *(_WORD *)v11 = 0;
  return v67;
}
