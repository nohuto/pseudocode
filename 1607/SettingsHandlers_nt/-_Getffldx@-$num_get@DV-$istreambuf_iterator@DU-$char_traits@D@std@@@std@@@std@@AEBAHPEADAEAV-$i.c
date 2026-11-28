/*
 * XREFs of ?_Getffldx@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@1AEAVios_base@2@PEAH@Z @ 0x18001F914
 * Callers:
 *     ?_Getffld@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@1AEAVios_base@2@PEAH@Z @ 0x18001EE3C (-_Getffld@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV-$is.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x180019386 (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_Inc@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@AEAAXXZ @ 0x180020B20 (-_Inc@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@AEAAXXZ.c)
 *     ?equal@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z @ 0x180022EF4 (-equal@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18003AC14 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x180262100 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1802622D0 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180274274 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1802774C0 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::num_get<char,std::istreambuf_iterator<char>>::_Getffldx(
        __int64 a1,
        _BYTE *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        int *a6)
{
  __int64 v6; // r12
  std::locale *v9; // rax
  __int64 v10; // r14
  void (__fastcall ***v11)(_QWORD, __int64); // rax
  std::locale *v12; // rax
  __int64 v13; // rdi
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  _WORD *v15; // rsi
  __int64 v16; // rcx
  unsigned __int8 *v17; // r8
  int v18; // edx
  int v19; // eax
  __int64 v20; // rcx
  unsigned __int8 *v21; // r8
  int v22; // edx
  int v23; // eax
  char *v24; // rsi
  __int64 v25; // rdi
  int v26; // r15d
  __int64 v27; // rcx
  unsigned __int8 *v28; // r8
  int v29; // edx
  int v30; // eax
  __int64 v31; // rcx
  unsigned __int8 *v32; // r8
  int v33; // edx
  int v34; // eax
  __int64 v35; // rcx
  unsigned __int8 *v36; // r8
  int v37; // edx
  int v38; // eax
  void **v39; // r13
  char v40; // r12
  unsigned __int64 v41; // r15
  char v42; // al
  void **v43; // r14
  int v44; // r13d
  __int64 v45; // rcx
  unsigned __int8 *v46; // r8
  int v47; // edx
  int v48; // eax
  char *v49; // rax
  char i; // cl
  unsigned __int64 v51; // rax
  void **v52; // rax
  void **v53; // rax
  void **v54; // rax
  __int64 v55; // rcx
  unsigned __int8 *v56; // r8
  int v57; // edx
  int v58; // eax
  void **v59; // rax
  char v60; // cl
  void **v61; // rax
  void **v62; // rax
  __int64 v63; // rcx
  unsigned __int8 *v64; // r8
  int v65; // edx
  int v66; // eax
  char *v67; // rax
  char j; // cl
  unsigned __int64 v69; // rax
  char v70; // r15
  __int64 v71; // rcx
  unsigned __int8 *v72; // r8
  int v73; // edx
  int v74; // eax
  int v75; // edi
  __int64 v76; // rcx
  unsigned __int8 *v77; // r8
  int v78; // edx
  int v79; // eax
  int v80; // r14d
  __int64 v81; // rcx
  unsigned __int8 *v82; // r8
  int v83; // edx
  int v84; // eax
  char *v85; // rax
  char k; // cl
  unsigned __int64 v87; // rax
  __int64 v88; // rcx
  unsigned __int8 *v89; // r8
  int v90; // edx
  int v91; // eax
  __int64 v92; // rcx
  unsigned __int8 *v93; // r8
  int v94; // edx
  int v95; // eax
  int v96; // edi
  __int64 v97; // rcx
  unsigned __int8 *v98; // r8
  int v99; // edx
  int v100; // eax
  __int64 v101; // rcx
  unsigned __int8 *v102; // r8
  int v103; // edx
  int v104; // eax
  __int64 v105; // rcx
  unsigned __int8 *v106; // r8
  int v107; // edx
  int v108; // eax
  __int64 v109; // rcx
  unsigned __int8 *v110; // r8
  int v111; // edx
  int v112; // eax
  char *v113; // rax
  char m; // cl
  unsigned __int64 v115; // rax
  char v117; // [rsp+38h] [rbp-99h]
  char v118; // [rsp+39h] [rbp-98h]
  int v119; // [rsp+3Ch] [rbp-95h]
  __int64 v120; // [rsp+40h] [rbp-91h] BYREF
  __int64 v121; // [rsp+48h] [rbp-89h]
  __int64 v122; // [rsp+50h] [rbp-81h]
  __int64 v123; // [rsp+58h] [rbp-79h] BYREF
  void **v124; // [rsp+60h] [rbp-71h]
  char *v125; // [rsp+68h] [rbp-69h]
  int *v126; // [rsp+70h] [rbp-61h]
  __int64 v127; // [rsp+78h] [rbp-59h]
  void *v128[3]; // [rsp+80h] [rbp-51h] BYREF
  __int64 v129; // [rsp+98h] [rbp-39h]
  void *v130[3]; // [rsp+A0h] [rbp-31h] BYREF
  unsigned __int64 v131; // [rsp+B8h] [rbp-19h]
  _BYTE v132[22]; // [rsp+C0h] [rbp-11h] BYREF
  char v133; // [rsp+D6h] [rbp+5h]
  char v134; // [rsp+D7h] [rbp+6h]
  char v135; // [rsp+D8h] [rbp+7h]
  char v136; // [rsp+D9h] [rbp+8h]
  char v137; // [rsp+DAh] [rbp+9h]
  char v138; // [rsp+DBh] [rbp+Ah]

  v127 = -2LL;
  v6 = a4;
  v121 = a4;
  v125 = a2;
  v126 = a6;
  v9 = (std::locale *)std::ios_base::getloc(a5, &v123);
  v10 = std::use_facet<std::numpunct<char>>(v9);
  v122 = v10;
  if ( v123 )
  {
    v11 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v123 + 16LL))(v123);
    if ( v11 )
      (**v11)(v11, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v10, v130);
  v12 = (std::locale *)std::ios_base::getloc(a5, &v120);
  v13 = std::use_facet<std::ctype<char>>(v12);
  if ( v120 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v120 + 16LL))(v120);
    if ( v14 )
      (**v14)(v14, 1LL);
  }
  (*(void (__fastcall **)(__int64, const char *, char *, _BYTE *))(*(_QWORD *)v13 + 56LL))(
    v13,
    "0123456789ABCDEFabcdef-+XxPp",
    "",
    v132);
  v15 = a2;
  v118 = 0;
  if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
  {
    if ( !*((_BYTE *)a3 + 8) )
    {
      v16 = *a3;
      if ( !*a3
        || ((v17 = **(unsigned __int8 ***)(v16 + 56)) == 0LL ? (v18 = 0) : (v18 = **(_DWORD **)(v16 + 80)),
            v18 <= 0 ? (v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 48LL))(v16)) : (v19 = *v17),
            v19 == -1) )
      {
        *a3 = 0LL;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v19;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_BYTE *)a3 + 9) == v134 )
    {
      *a2 = 43;
LABEL_36:
      v15 = a2 + 1;
      std::istreambuf_iterator<char>::_Inc(a3);
      goto LABEL_37;
    }
    if ( !*((_BYTE *)a3 + 8) )
    {
      v20 = *a3;
      if ( !*a3
        || ((v21 = **(unsigned __int8 ***)(v20 + 56)) == 0LL ? (v22 = 0) : (v22 = **(_DWORD **)(v20 + 80)),
            v22 <= 0 ? (v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 48LL))(v20)) : (v23 = *v21),
            v23 == -1) )
      {
        *a3 = 0LL;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v23;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_BYTE *)a3 + 9) == v133 )
    {
      *a2 = 45;
      goto LABEL_36;
    }
  }
LABEL_37:
  *v15 = 30768;
  v24 = (char *)(v15 + 1);
  v117 = 0;
  v25 = 0LL;
  LODWORD(v120) = 0;
  v26 = 0;
  v119 = 0;
  if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
  {
    if ( !*((_BYTE *)a3 + 8) )
    {
      v27 = *a3;
      if ( !*a3
        || ((v28 = **(unsigned __int8 ***)(v27 + 56)) == 0LL ? (v29 = 0) : (v29 = **(_DWORD **)(v27 + 80)),
            v29 <= 0 ? (v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 48LL))(v27)) : (v30 = *v28),
            v30 == -1) )
      {
        *a3 = 0LL;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v30;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_BYTE *)a3 + 9) == v132[0] )
    {
      std::istreambuf_iterator<char>::_Inc(a3);
      if ( (unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
        goto LABEL_79;
      if ( !*((_BYTE *)a3 + 8) )
      {
        v31 = *a3;
        if ( !*a3
          || ((v32 = **(unsigned __int8 ***)(v31 + 56)) == 0LL ? (v33 = 0) : (v33 = **(_DWORD **)(v31 + 80)),
              v33 <= 0 ? (v34 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 48LL))(v31)) : (v34 = *v32),
              v34 == -1) )
        {
          *a3 = 0LL;
        }
        else
        {
          *((_BYTE *)a3 + 9) = v34;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      if ( *((_BYTE *)a3 + 9) == v136 )
        goto LABEL_78;
      if ( !*((_BYTE *)a3 + 8) )
      {
        v35 = *a3;
        if ( !*a3
          || ((v36 = **(unsigned __int8 ***)(v35 + 56)) == 0LL ? (v37 = 0) : (v37 = **(_DWORD **)(v35 + 80)),
              v37 <= 0 ? (v38 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 48LL))(v35)) : (v38 = *v36),
              v38 == -1) )
        {
          *a3 = 0LL;
        }
        else
        {
          *((_BYTE *)a3 + 9) = v38;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      if ( *((_BYTE *)a3 + 9) == v135 )
LABEL_78:
        std::istreambuf_iterator<char>::_Inc(a3);
      else
LABEL_79:
        v117 = 1;
    }
  }
  v39 = v130;
  if ( v131 >= 0x10 )
    v39 = (void **)v130[0];
  v124 = v39;
  if ( (unsigned __int8)(*(_BYTE *)v39 - 1) <= 0x7Du )
  {
    if ( v130[2] )
      v40 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 32LL))(v10);
    else
      v40 = 0;
    v41 = 15LL;
    v129 = 15LL;
    LOWORD(v128[0]) = 0;
    v128[2] = (void *)1;
    v42 = std::istreambuf_iterator<char>::equal(a3, v121);
    v43 = (void **)v128[0];
    if ( v42 )
    {
LABEL_141:
      while ( v25 )
      {
        v60 = *(_BYTE *)v39;
        if ( *(_BYTE *)v39 == 127 )
          break;
        if ( --v25 )
        {
          v61 = v128;
          if ( v41 >= 0x10 )
            v61 = v43;
          if ( v60 != *((_BYTE *)v61 + v25) )
            goto LABEL_153;
        }
        if ( !v25 )
        {
          v62 = v128;
          if ( v41 >= 0x10 )
            v62 = v43;
          if ( v60 < *(char *)v62 )
            goto LABEL_153;
        }
        if ( *((char *)v39 + 1) > 0 )
          v39 = (void **)((char *)v39 + 1);
      }
      goto LABEL_154;
    }
    v44 = v120;
    while ( 1 )
    {
      if ( !*((_BYTE *)a3 + 8) )
      {
        v45 = *a3;
        if ( !*a3
          || ((v46 = **(unsigned __int8 ***)(v45 + 56)) == 0LL ? (v47 = 0) : (v47 = **(_DWORD **)(v45 + 80)),
              v47 <= 0 ? (v48 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 48LL))(v45)) : (v48 = *v46),
              v48 == -1) )
        {
          *a3 = 0LL;
        }
        else
        {
          *((_BYTE *)a3 + 9) = v48;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v49 = v132;
      for ( i = v132[0]; i && i != *((_BYTE *)a3 + 9); i = *v49 )
        ++v49;
      v51 = v49 - v132;
      if ( v51 >= 0x16 )
      {
        v54 = v128;
        if ( v41 >= 0x10 )
          v54 = v43;
        if ( !*((_BYTE *)v54 + v25) || !v40 )
          goto LABEL_136;
        if ( !*((_BYTE *)a3 + 8) )
        {
          v55 = *a3;
          if ( !*a3
            || ((v56 = **(unsigned __int8 ***)(v55 + 56)) == 0LL ? (v57 = 0) : (v57 = **(_DWORD **)(v55 + 80)),
                v57 <= 0 ? (v58 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v55 + 48LL))(v55)) : (v58 = *v56),
                v58 == -1) )
          {
            *a3 = 0LL;
          }
          else
          {
            *((_BYTE *)a3 + 9) = v58;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        if ( *((_BYTE *)a3 + 9) != v40 )
        {
LABEL_136:
          LODWORD(v120) = v44;
          v39 = v124;
          if ( v25 )
          {
            v59 = v128;
            if ( v41 >= 0x10 )
              v59 = v43;
            if ( *((char *)v59 + v25) > 0 )
            {
              ++v25;
              goto LABEL_141;
            }
LABEL_153:
            v118 = 1;
          }
LABEL_154:
          if ( v41 >= 0x10 )
            operator delete(v43);
          v6 = v121;
          LODWORD(v25) = v120;
LABEL_182:
          v10 = v122;
          goto LABEL_183;
        }
        std::string::append(v128, 1LL);
        ++v25;
      }
      else
      {
        v117 = 1;
        if ( v44 < 36 )
        {
          if ( v51 || v44 )
          {
            *v24++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffldx'::`2'::_Src[v51];
            ++v44;
          }
        }
        else
        {
          ++v119;
        }
        v52 = v128;
        if ( v41 >= 0x10 )
          v52 = v43;
        if ( *((_BYTE *)v52 + v25) == 127 )
          goto LABEL_135;
        v53 = v128;
        if ( v41 >= 0x10 )
          v53 = v43;
        ++*((_BYTE *)v53 + v25);
      }
      v43 = (void **)v128[0];
      v41 = v129;
LABEL_135:
      std::istreambuf_iterator<char>::_Inc(a3);
      if ( (unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v121) )
        goto LABEL_136;
    }
  }
  if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
  {
    do
    {
      if ( !*((_BYTE *)a3 + 8) )
      {
        v63 = *a3;
        if ( !*a3
          || ((v64 = **(unsigned __int8 ***)(v63 + 56)) == 0LL ? (v65 = 0) : (v65 = **(_DWORD **)(v63 + 80)),
              v65 <= 0 ? (v66 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v63 + 48LL))(v63)) : (v66 = *v64),
              v66 == -1) )
        {
          *a3 = 0LL;
        }
        else
        {
          *((_BYTE *)a3 + 9) = v66;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v67 = v132;
      for ( j = v132[0]; j && j != *((_BYTE *)a3 + 9); j = *v67 )
        ++v67;
      v69 = v67 - v132;
      if ( v69 >= 0x16 )
        break;
      if ( (int)v25 < 36 )
      {
        if ( v69 || (_DWORD)v25 )
        {
          *v24++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffldx'::`2'::_Src[v69];
          LODWORD(v25) = v25 + 1;
        }
      }
      else
      {
        ++v26;
      }
      v117 = 1;
      std::istreambuf_iterator<char>::_Inc(a3);
    }
    while ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) );
    v119 = v26;
    LODWORD(v120) = v25;
    goto LABEL_182;
  }
LABEL_183:
  v70 = v117;
  if ( v117 && !(_DWORD)v25 )
    *v24++ = 48;
  if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
  {
    if ( !*((_BYTE *)a3 + 8) )
    {
      v71 = *a3;
      if ( !*a3
        || ((v72 = **(unsigned __int8 ***)(v71 + 56)) == 0LL ? (v73 = 0) : (v73 = **(_DWORD **)(v71 + 80)),
            v73 <= 0 ? (v74 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v71 + 48LL))(v71)) : (v74 = *v72),
            v74 == -1) )
      {
        *a3 = 0LL;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v74;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_BYTE *)a3 + 9) == (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) )
    {
      *v24++ = *localeconv()->decimal_point;
      std::istreambuf_iterator<char>::_Inc(a3);
    }
  }
  if ( (_DWORD)v25 )
  {
    v80 = v119;
  }
  else
  {
    if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
    {
      v75 = v119;
      do
      {
        if ( !*((_BYTE *)a3 + 8) )
        {
          v76 = *a3;
          if ( !*a3
            || ((v77 = **(unsigned __int8 ***)(v76 + 56)) == 0LL ? (v78 = 0) : (v78 = **(_DWORD **)(v76 + 80)),
                v78 <= 0 ? (v79 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v76 + 48LL))(v76)) : (v79 = *v77),
                v79 == -1) )
          {
            *a3 = 0LL;
          }
          else
          {
            *((_BYTE *)a3 + 9) = v79;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        if ( *((_BYTE *)a3 + 9) != v132[0] )
          break;
        --v75;
        v70 = 1;
        std::istreambuf_iterator<char>::_Inc(a3);
      }
      while ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) );
      v119 = v75;
      LODWORD(v25) = v120;
    }
    v80 = v119;
    if ( v119 < 0 )
    {
      *v24++ = 48;
      v80 = ++v119;
    }
  }
  if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
  {
    do
    {
      if ( !*((_BYTE *)a3 + 8) )
      {
        v81 = *a3;
        if ( !*a3
          || ((v82 = **(unsigned __int8 ***)(v81 + 56)) == 0LL ? (v83 = 0) : (v83 = **(_DWORD **)(v81 + 80)),
              v83 <= 0 ? (v84 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v81 + 48LL))(v81)) : (v84 = *v82),
              v84 == -1) )
        {
          *a3 = 0LL;
        }
        else
        {
          *((_BYTE *)a3 + 9) = v84;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v85 = v132;
      for ( k = v132[0]; k && k != *((_BYTE *)a3 + 9); k = *v85 )
        ++v85;
      v87 = v85 - v132;
      if ( v87 >= 0x16 )
        break;
      if ( (int)v25 < 36 )
      {
        *v24++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffldx'::`2'::_Src[v87];
        LODWORD(v25) = v25 + 1;
      }
      v70 = 1;
      std::istreambuf_iterator<char>::_Inc(a3);
    }
    while ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) );
    v80 = v119;
  }
  if ( v70 && !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
  {
    if ( !*((_BYTE *)a3 + 8) )
    {
      v88 = *a3;
      if ( !*a3
        || ((v89 = **(unsigned __int8 ***)(v88 + 56)) == 0LL ? (v90 = 0) : (v90 = **(_DWORD **)(v88 + 80)),
            v90 <= 0 ? (v91 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v88 + 48LL))(v88)) : (v91 = *v89),
            v91 == -1) )
      {
        *a3 = 0LL;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v91;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_BYTE *)a3 + 9) == v138 )
      goto LABEL_272;
    if ( !*((_BYTE *)a3 + 8) )
    {
      v92 = *a3;
      if ( !*a3
        || ((v93 = **(unsigned __int8 ***)(v92 + 56)) == 0LL ? (v94 = 0) : (v94 = **(_DWORD **)(v92 + 80)),
            v94 <= 0 ? (v95 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v92 + 48LL))(v92)) : (v95 = *v93),
            v95 == -1) )
      {
        *a3 = 0LL;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v95;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_BYTE *)a3 + 9) == v137 )
    {
LABEL_272:
      *v24++ = 112;
      std::istreambuf_iterator<char>::_Inc(a3);
      v70 = 0;
      v96 = 0;
      if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
      {
        if ( !*((_BYTE *)a3 + 8) )
        {
          v97 = *a3;
          if ( !*a3
            || ((v98 = **(unsigned __int8 ***)(v97 + 56)) == 0LL ? (v99 = 0) : (v99 = **(_DWORD **)(v97 + 80)),
                v99 <= 0 ? (v100 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v97 + 48LL))(v97)) : (v100 = *v98),
                v100 == -1) )
          {
            *a3 = 0LL;
          }
          else
          {
            *((_BYTE *)a3 + 9) = v100;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        if ( *((_BYTE *)a3 + 9) == v134 )
        {
          *v24 = 43;
        }
        else
        {
          if ( !*((_BYTE *)a3 + 8) )
          {
            v101 = *a3;
            if ( !*a3
              || ((v102 = **(unsigned __int8 ***)(v101 + 56)) == 0LL ? (v103 = 0) : (v103 = **(_DWORD **)(v101 + 80)),
                  v103 <= 0
                ? (v104 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v101 + 48LL))(v101))
                : (v104 = *v102),
                  v104 == -1) )
            {
              *a3 = 0LL;
            }
            else
            {
              *((_BYTE *)a3 + 9) = v104;
            }
            *((_BYTE *)a3 + 8) = 1;
          }
          if ( *((_BYTE *)a3 + 9) != v133 )
            goto LABEL_302;
          *v24 = 45;
        }
        ++v24;
        std::istreambuf_iterator<char>::_Inc(a3);
      }
LABEL_302:
      if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
      {
        do
        {
          if ( !*((_BYTE *)a3 + 8) )
          {
            v105 = *a3;
            if ( !*a3
              || ((v106 = **(unsigned __int8 ***)(v105 + 56)) == 0LL ? (v107 = 0) : (v107 = **(_DWORD **)(v105 + 80)),
                  v107 <= 0
                ? (v108 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v105 + 48LL))(v105))
                : (v108 = *v106),
                  v108 == -1) )
            {
              *a3 = 0LL;
            }
            else
            {
              *((_BYTE *)a3 + 9) = v108;
            }
            *((_BYTE *)a3 + 8) = 1;
          }
          if ( *((_BYTE *)a3 + 9) != v132[0] )
            break;
          v70 = 1;
          std::istreambuf_iterator<char>::_Inc(a3);
        }
        while ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) );
        if ( v70 )
          *v24++ = 48;
      }
      if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
      {
        do
        {
          if ( !*((_BYTE *)a3 + 8) )
          {
            v109 = *a3;
            if ( !*a3
              || ((v110 = **(unsigned __int8 ***)(v109 + 56)) == 0LL ? (v111 = 0) : (v111 = **(_DWORD **)(v109 + 80)),
                  v111 <= 0
                ? (v112 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v109 + 48LL))(v109))
                : (v112 = *v110),
                  v112 == -1) )
            {
              *a3 = 0LL;
            }
            else
            {
              *((_BYTE *)a3 + 9) = v112;
            }
            *((_BYTE *)a3 + 8) = 1;
          }
          v113 = v132;
          for ( m = v132[0]; m && m != *((_BYTE *)a3 + 9); m = *v113 )
            ++v113;
          v115 = v113 - v132;
          if ( v115 >= 0x16 )
            break;
          if ( v96 < 8 )
          {
            *v24++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffldx'::`2'::_Src[v115];
            ++v96;
          }
          v70 = 1;
          std::istreambuf_iterator<char>::_Inc(a3);
        }
        while ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) );
        v80 = v119;
      }
    }
  }
  if ( v118 || !v70 )
    v24 = v125;
  *v24 = 0;
  *v126 = v80;
  if ( v131 >= 0x10 )
    operator delete(v130[0]);
  return 0LL;
}
