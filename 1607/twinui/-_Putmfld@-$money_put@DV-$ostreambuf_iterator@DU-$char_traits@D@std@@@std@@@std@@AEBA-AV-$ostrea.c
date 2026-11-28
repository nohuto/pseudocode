/*
 * XREFs of ?_Putmfld@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@D1V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@D@Z @ 0x1801C79A4
 * Callers:
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x1801C9690 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z @ 0x1801C98A0 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA_ea_1801C98A0.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1801AB182 (--3@YAXPEAX@Z_0.c)
 *     ??4?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@QEAAAEAV01@D@Z @ 0x1801ACF20 (--4-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@QEAAAEAV01@D@Z.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1801BE320 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801C44FC (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ?negative_sign@?$_Mpunct@D@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801C4684 (-negative_sign@-$_Mpunct@D@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2.c)
 *     ??$use_facet@V?$moneypunct@D$00@std@@@std@@YAAEBV?$moneypunct@D$00@0@AEBVlocale@0@@Z @ 0x1801C4E60 (--$use_facet@V-$moneypunct@D$00@std@@@std@@YAAEBV-$moneypunct@D$00@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$moneypunct@D$0A@@std@@@std@@YAAEBV?$moneypunct@D$0A@@0@AEBVlocale@0@@Z @ 0x1801C4FA4 (--$use_facet@V-$moneypunct@D$0A@@std@@@std@@YAAEBV-$moneypunct@D$0A@@0@AEBVlocale@0@@Z.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1801C9D14 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180379C88 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803C2560 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z @ 0x1803D4334 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z.c)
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
  void **v24; // rbx
  unsigned __int64 v25; // rsi
  char v26; // cl
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // rax
  unsigned __int64 v32; // rax
  unsigned __int64 i; // r8
  char v34; // cl
  unsigned __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r14
  unsigned __int64 v38; // r14
  __int128 v39; // xmm0
  unsigned __int64 v40; // r13
  char v41; // al
  unsigned __int8 *v42; // rbx
  __int128 v43; // xmm0
  __int64 v44; // rsi
  unsigned __int64 v45; // rsi
  unsigned __int8 v46; // al
  __int64 v47; // rbx
  unsigned __int8 *v48; // rbx
  __int64 v49; // rsi
  unsigned __int8 *v50; // rbx
  __int128 v51; // xmm0
  unsigned __int64 v52; // rsi
  unsigned __int8 v53; // al
  unsigned __int8 *v54; // rcx
  unsigned __int8 *v55; // rbx
  __int64 v56; // rsi
  unsigned __int8 *v57; // rax
  unsigned __int8 *v58; // rbx
  __int64 v59; // rsi
  unsigned __int8 v60; // si
  void **v61; // rbx
  unsigned __int8 *v62; // rbx
  unsigned __int64 v63; // rsi
  __int128 v64; // xmm0
  _OWORD *v65; // rbx
  _BYTE v67[4]; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v68; // [rsp+30h] [rbp-D8h]
  __int64 v69; // [rsp+38h] [rbp-D0h]
  __int128 *v70; // [rsp+40h] [rbp-C8h]
  __int128 v71; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v72; // [rsp+58h] [rbp-B0h]
  __int64 v73; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v74; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD *v75; // [rsp+70h] [rbp-98h]
  __int64 v76; // [rsp+78h] [rbp-90h]
  __int64 v77; // [rsp+80h] [rbp-88h]
  void *v78[2]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v79; // [rsp+A0h] [rbp-68h]
  void *v80[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v81; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v82; // [rsp+C0h] [rbp-48h]
  void *v83[3]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v84; // [rsp+E0h] [rbp-28h]
  void *v85[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v86; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v87; // [rsp+100h] [rbp-8h]

  v76 = -2LL;
  v9 = a3;
  v70 = a3;
  v75 = a2;
  v10 = a5;
  v72 = a5;
  v11 = a8;
  v69 = a8;
  v77 = a8;
  if ( a4 )
  {
    v12 = (__int64 *)std::ios_base::getloc(a5, &v73);
    v13 = std::use_facet<std::moneypunct<char,1>>(v12);
    v14 = v73;
  }
  else
  {
    v15 = (__int64 *)std::ios_base::getloc(a5, &v74);
    v13 = std::use_facet<std::moneypunct<char,0>>(v15);
    v14 = v74;
  }
  if ( v14 )
  {
    v16 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v16 )
      (**v16)(v16, 1LL);
  }
  std::numpunct<unsigned short>::grouping((__int64)v13, (__int64)v83);
  v17 = abs32((*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 72LL))(v13));
  LODWORD(v68) = v17;
  v19 = v17;
  if ( *(_QWORD *)(a8 + 16) > (unsigned __int64)v17 )
  {
    v20 = v83;
    if ( v84 >= 0x10 )
      v20 = (void **)v83[0];
    if ( *(_BYTE *)v20 != 127 )
    {
      v21 = v83;
      if ( v84 >= 0x10 )
        v21 = (void **)v83[0];
      if ( *(char *)v21 > 0 )
      {
        v23 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 32LL))(v13);
        v24 = v83;
        if ( v84 >= 0x10 )
          v24 = (void **)v83[0];
        v25 = *(_QWORD *)(a8 + 16) - v17;
        v26 = *(_BYTE *)v24;
        if ( *(_BYTE *)v24 != 127 )
        {
          do
          {
            if ( v26 <= 0 || v26 >= v25 )
              break;
            v25 -= v26;
            LOBYTE(v22) = v23;
            std::string::insert(a8, v25, 1LL, v22);
            if ( *((char *)v24 + 1) > 0 )
              v24 = (void **)((char *)v24 + 1);
            v26 = *(_BYTE *)v24;
          }
          while ( *(_BYTE *)v24 != 127 );
          v9 = v70;
        }
        v17 = v68;
        v10 = v72;
      }
    }
  }
  else
  {
    LOBYTE(v18) = a9;
    std::string::insert(a8, 0LL, v17 - *(_QWORD *)(a8 + 16) + 1LL, v18);
  }
  v82 = 15LL;
  v81 = 0LL;
  LOBYTE(v80[0]) = 0;
  v27 = *(_QWORD *)v13;
  if ( a7 )
  {
    (*(void (__fastcall **)(struct std::_Facet_base *, _BYTE *))(v27 + 88))(v13, v67);
    v28 = std::_Mpunct<char>::negative_sign((__int64)v13, (__int64)v78);
  }
  else
  {
    (*(void (__fastcall **)(struct std::_Facet_base *, _BYTE *))(v27 + 80))(v13, v67);
    v28 = std::numpunct<wchar_t>::truename(v13, v78);
  }
  std::string::operator=(v80, v28);
  if ( v79 >= 0x10 )
    operator delete(v78[0]);
  v87 = 15LL;
  v86 = 0LL;
  LOBYTE(v85[0]) = 0;
  if ( (*(_BYTE *)(v10 + 24) & 8) != 0 )
  {
    v31 = std::numpunct<unsigned short>::falsename((__int64)v13, (__int64)v78);
    std::string::operator=(v85, v31);
    if ( v79 >= 0x10 )
      operator delete(v78[0]);
  }
  LOBYTE(v30) = 0;
  v32 = 0LL;
  for ( i = 0LL; i < 4; ++i )
  {
    v34 = v67[i];
    switch ( v34 )
    {
      case ' ':
        ++v32;
        break;
      case '$':
        v32 += v86;
        continue;
      case '+':
        v32 += v81;
        continue;
      case 'v':
        v35 = *(_QWORD *)(a8 + 16);
        if ( v35 > v19 )
          v36 = 0LL;
        else
          v36 = v19 - v35 + 1;
        v29 = v36 + (v17 != 0) + v35;
        v32 += v29;
        continue;
      case 'x':
        break;
      default:
        continue;
    }
    v30 = (unsigned __int8)v30;
    if ( i != 3 )
      v30 = 1LL;
  }
  v37 = *(_QWORD *)(v10 + 40);
  if ( v37 <= 0 || v37 <= v32 )
    v38 = 0LL;
  else
    v38 = v37 - v32;
  LODWORD(v10) = *(_DWORD *)(v10 + 24) & 0x1C0;
  if ( (_DWORD)v10 != 64 && ((_DWORD)v10 != 256 || !(_BYTE)v30) )
  {
    v39 = *v9;
    v71 = *v9;
    if ( v38 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v71, a6);
        --v38;
      }
      while ( v38 );
      v39 = v71;
      v11 = v69;
    }
    *v9 = v39;
    v38 = 0LL;
  }
  v40 = 0LL;
  v10 = (int)v10;
  *(_QWORD *)&v71 = (int)v10;
  while ( 2 )
  {
    v41 = v67[v40];
    switch ( v41 )
    {
      case ' ':
        *(_OWORD *)v78 = *v9;
        v60 = a6;
        std::ostreambuf_iterator<char>::operator=((__int64)v78, a6);
        *v9 = *(_OWORD *)v78;
LABEL_109:
        if ( v10 != 256 )
          break;
        v43 = *v9;
        *(_OWORD *)v78 = *v9;
        if ( v38 )
        {
          do
          {
            std::ostreambuf_iterator<char>::operator=((__int64)v78, v60);
            --v38;
          }
          while ( v38 );
          v43 = *(_OWORD *)v78;
          v11 = v69;
        }
        v38 = 0LL;
        goto LABEL_114;
      case '$':
        v58 = (unsigned __int8 *)v85;
        if ( v87 >= 0x10 )
          v58 = (unsigned __int8 *)v85[0];
        v43 = *v9;
        *(_OWORD *)v78 = *v9;
        v59 = v86;
        if ( !v86 )
          goto LABEL_75;
        do
        {
          std::ostreambuf_iterator<char>::operator=((__int64)v78, *v58++);
          --v59;
        }
        while ( v59 );
        goto LABEL_74;
      case '+':
        if ( !v81 )
          break;
        v57 = (unsigned __int8 *)v80;
        if ( v82 >= 0x10 )
          v57 = (unsigned __int8 *)v80[0];
        *(_OWORD *)v78 = *v9;
        std::ostreambuf_iterator<char>::operator=((__int64)v78, *v57);
        v43 = *(_OWORD *)v78;
        goto LABEL_114;
      case 'v':
        if ( v17 )
        {
          v45 = *(_QWORD *)(v11 + 16);
          if ( v45 > (unsigned int)v68 )
          {
            if ( *(_QWORD *)(v11 + 24) < 0x10uLL )
              v50 = (unsigned __int8 *)v11;
            else
              v50 = *(unsigned __int8 **)v11;
            v51 = *v9;
            *(_OWORD *)v78 = *v9;
            v52 = v45 - (unsigned int)v68;
            if ( v52 )
            {
              do
              {
                std::ostreambuf_iterator<char>::operator=((__int64)v78, *v50++);
                --v52;
              }
              while ( v52 );
              v51 = *(_OWORD *)v78;
              v11 = v69;
              v9 = v70;
            }
            *v9 = v51;
            v53 = (*(__int64 (__fastcall **)(struct std::_Facet_base *, __int64, unsigned __int64, __int64))(*(_QWORD *)v13 + 24LL))(
                    v13,
                    v29,
                    i,
                    v30);
            std::ostreambuf_iterator<char>::operator=((__int64)v9, v53);
            if ( *(_QWORD *)(v11 + 24) < 0x10uLL )
              v54 = (unsigned __int8 *)v11;
            else
              v54 = *(unsigned __int8 **)v11;
            v55 = &v54[*(_QWORD *)(v11 + 16) - (unsigned int)v68];
            v43 = *v9;
            *(_OWORD *)v78 = *v9;
            v56 = (unsigned int)v68;
            if ( !(_DWORD)v68 )
              goto LABEL_75;
            do
            {
              std::ostreambuf_iterator<char>::operator=((__int64)v78, *v55++);
              --v56;
            }
            while ( v56 );
          }
          else
          {
            std::ostreambuf_iterator<char>::operator=((__int64)v9, a9);
            v46 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 24LL))(v13);
            std::ostreambuf_iterator<char>::operator=((__int64)v9, v46);
            v43 = *v9;
            *(_OWORD *)v78 = *v9;
            v47 = (unsigned int)v68 - *(_QWORD *)(v11 + 16);
            if ( (unsigned int)v68 != *(_QWORD *)(v11 + 16) )
            {
              do
              {
                std::ostreambuf_iterator<char>::operator=((__int64)v78, a9);
                --v47;
              }
              while ( v47 );
              v43 = *(_OWORD *)v78;
              v9 = v70;
            }
            *v9 = v43;
            if ( *(_QWORD *)(v11 + 24) < 0x10uLL )
              v48 = (unsigned __int8 *)v11;
            else
              v48 = *(unsigned __int8 **)v11;
            *(_OWORD *)v78 = v43;
            v49 = *(_QWORD *)(v11 + 16);
            if ( !v49 )
              goto LABEL_75;
            do
            {
              std::ostreambuf_iterator<char>::operator=((__int64)v78, *v48++);
              --v49;
            }
            while ( v49 );
          }
        }
        else
        {
          if ( *(_QWORD *)(v11 + 24) < 0x10uLL )
            v42 = (unsigned __int8 *)v11;
          else
            v42 = *(unsigned __int8 **)v11;
          v43 = *v9;
          *(_OWORD *)v78 = *v9;
          v44 = *(_QWORD *)(v11 + 16);
          if ( !v44 )
            goto LABEL_75;
          do
          {
            std::ostreambuf_iterator<char>::operator=((__int64)v78, *v42++);
            --v44;
          }
          while ( v44 );
        }
LABEL_74:
        v43 = *(_OWORD *)v78;
        v11 = v69;
        v9 = v70;
LABEL_75:
        v10 = v71;
LABEL_114:
        *v9 = v43;
        break;
      case 'x':
        v60 = a6;
        goto LABEL_109;
    }
    ++v40;
    v17 = v68;
    if ( v40 < 4 )
      continue;
    break;
  }
  if ( v81 > 1 )
  {
    v61 = v80;
    if ( v82 >= 0x10 )
      v61 = (void **)v80[0];
    v62 = (unsigned __int8 *)v61 + 1;
    *(_OWORD *)v78 = *v9;
    v63 = v81 - 1;
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)v78, *v62++);
      --v63;
    }
    while ( v63 );
    *v9 = *(_OWORD *)v78;
  }
  *(_QWORD *)(v72 + 40) = 0LL;
  v64 = *v9;
  *(_OWORD *)v78 = *v9;
  if ( v38 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)v78, a6);
      --v38;
    }
    while ( v38 );
    v64 = *(_OWORD *)v78;
    v11 = v69;
  }
  v65 = v75;
  *v75 = v64;
  if ( v87 >= 0x10 )
    operator delete(v85[0]);
  v87 = 15LL;
  v86 = 0LL;
  LOBYTE(v85[0]) = 0;
  if ( v82 >= 0x10 )
    operator delete(v80[0]);
  v82 = 15LL;
  v81 = 0LL;
  LOBYTE(v80[0]) = 0;
  if ( v84 >= 0x10 )
    operator delete(v83[0]);
  v84 = 15LL;
  v83[2] = 0LL;
  LOBYTE(v83[0]) = 0;
  if ( *(_QWORD *)(v11 + 24) >= 0x10uLL )
    operator delete(*(void **)v11);
  *(_QWORD *)(v11 + 24) = 15LL;
  *(_QWORD *)(v11 + 16) = 0LL;
  *(_BYTE *)v11 = 0;
  return v65;
}
