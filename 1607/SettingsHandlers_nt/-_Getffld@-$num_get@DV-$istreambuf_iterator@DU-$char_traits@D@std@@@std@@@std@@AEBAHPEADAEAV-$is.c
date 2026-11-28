/*
 * XREFs of ?_Getffld@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@1AEAVios_base@2@PEAH@Z @ 0x18001EE3C
 * Callers:
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAM@Z @ 0x180021CC0 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180021CC0.c)
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAN@Z @ 0x180021DC0 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180021DC0.c)
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAO@Z @ 0x180021EB0 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180021EB0.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x180019386 (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_Getffldx@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@1AEAVios_base@2@PEAH@Z @ 0x18001F914 (-_Getffldx@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV-$i.c)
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
__int64 __fastcall std::num_get<char,std::istreambuf_iterator<char>>::_Getffld(
        int a1,
        char *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r15
  std::locale *v10; // rax
  __int64 v11; // r14
  void (__fastcall ***v12)(_QWORD, __int64); // rax
  char *v13; // rsi
  std::locale *v14; // rax
  __int64 v15; // rdi
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  __int64 v17; // rcx
  unsigned __int8 *v18; // r8
  int v19; // edx
  int v20; // eax
  __int64 v21; // rcx
  unsigned __int8 *v22; // r8
  int v23; // edx
  int v24; // eax
  char v25; // r12
  __int64 v26; // rdi
  void **v27; // r13
  char v28; // r12
  unsigned __int64 v29; // r15
  char v30; // al
  void **v31; // r14
  int v32; // r13d
  __int64 v33; // rcx
  unsigned __int8 *v34; // r8
  int v35; // edx
  int v36; // eax
  char *v37; // rax
  char i; // cl
  unsigned __int64 v39; // rax
  void **v40; // rax
  void **v41; // rax
  void **v42; // rax
  __int64 v43; // rcx
  unsigned __int8 *v44; // r8
  int v45; // edx
  int v46; // eax
  void **v47; // rax
  char v48; // cl
  void **v49; // rax
  void **v50; // rax
  int v51; // r14d
  __int64 v52; // rcx
  unsigned __int8 *v53; // r8
  int v54; // edx
  int v55; // eax
  char *v56; // rax
  char j; // cl
  unsigned __int64 v58; // rax
  __int64 v59; // rcx
  unsigned __int8 *v60; // r8
  int v61; // edx
  int v62; // eax
  int v63; // edi
  __int64 v64; // rcx
  unsigned __int8 *v65; // r8
  int v66; // edx
  int v67; // eax
  unsigned int v68; // r14d
  __int64 v69; // rcx
  unsigned __int8 *v70; // r8
  int v71; // edx
  int v72; // eax
  char *v73; // rax
  char k; // cl
  unsigned __int64 v75; // rax
  __int64 v76; // rcx
  unsigned __int8 *v77; // r8
  int v78; // edx
  int v79; // eax
  __int64 v80; // rcx
  unsigned __int8 *v81; // r8
  int v82; // edx
  int v83; // eax
  int v84; // edi
  __int64 v85; // rcx
  unsigned __int8 *v86; // r8
  int v87; // edx
  int v88; // eax
  __int64 v89; // rcx
  unsigned __int8 *v90; // r8
  int v91; // edx
  int v92; // eax
  __int64 v93; // rcx
  unsigned __int8 *v94; // r8
  int v95; // edx
  int v96; // eax
  __int64 v97; // rcx
  unsigned __int8 *v98; // r8
  int v99; // edx
  int v100; // eax
  char *v101; // rax
  char m; // cl
  unsigned __int64 v103; // rax
  char v104; // [rsp+38h] [rbp-89h]
  char v105; // [rsp+39h] [rbp-88h]
  int v106; // [rsp+3Ch] [rbp-85h]
  __int64 v107; // [rsp+40h] [rbp-81h] BYREF
  __int64 v108; // [rsp+48h] [rbp-79h]
  __int64 v109; // [rsp+50h] [rbp-71h]
  __int64 v110; // [rsp+58h] [rbp-69h] BYREF
  void **v111; // [rsp+60h] [rbp-61h]
  char *v112; // [rsp+68h] [rbp-59h]
  __int64 v113; // [rsp+70h] [rbp-51h]
  void *v114[3]; // [rsp+78h] [rbp-49h] BYREF
  __int64 v115; // [rsp+90h] [rbp-31h]
  void *v116[3]; // [rsp+98h] [rbp-29h] BYREF
  unsigned __int64 v117; // [rsp+B0h] [rbp-11h]
  _BYTE v118[10]; // [rsp+B8h] [rbp-9h] BYREF
  char v119; // [rsp+C2h] [rbp+1h]
  char v120; // [rsp+C3h] [rbp+2h]
  char v121; // [rsp+C4h] [rbp+3h]
  char v122; // [rsp+C5h] [rbp+4h]

  v113 = -2LL;
  v6 = a4;
  v108 = a4;
  v112 = a2;
  if ( (*(_DWORD *)(a5 + 24) & 0x3000) == 0x3000 )
    return std::num_get<char,std::istreambuf_iterator<char>>::_Getffldx(a1, (_DWORD)a2, (_DWORD)a3, a4, a5, a6);
  v10 = (std::locale *)std::ios_base::getloc(a5, &v110);
  v11 = std::use_facet<std::numpunct<char>>(v10);
  v109 = v11;
  if ( v110 )
  {
    v12 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v110 + 16LL))(v110);
    if ( v12 )
      (**v12)(v12, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v11, v116);
  v13 = a2;
  v105 = 0;
  v14 = (std::locale *)std::ios_base::getloc(a5, &v107);
  v15 = std::use_facet<std::ctype<char>>(v14);
  if ( v107 )
  {
    v16 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v107 + 16LL))(v107);
    if ( v16 )
      (**v16)(v16, 1LL);
  }
  (*(void (__fastcall **)(__int64, const char *, char *, _BYTE *))(*(_QWORD *)v15 + 56LL))(
    v15,
    "0123456789-+Ee",
    "",
    v118);
  if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
  {
    if ( !*((_BYTE *)a3 + 8) )
    {
      v17 = *a3;
      if ( !*a3
        || ((v18 = **(unsigned __int8 ***)(v17 + 56)) == 0LL ? (v19 = 0) : (v19 = **(_DWORD **)(v17 + 80)),
            v19 <= 0 ? (v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 48LL))(v17)) : (v20 = *v18),
            v20 == -1) )
      {
        *a3 = 0LL;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v20;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_BYTE *)a3 + 9) == v120 )
    {
      *a2 = 43;
LABEL_38:
      v13 = a2 + 1;
      std::istreambuf_iterator<char>::_Inc(a3);
      goto LABEL_39;
    }
    if ( !*((_BYTE *)a3 + 8) )
    {
      v21 = *a3;
      if ( !*a3
        || ((v22 = **(unsigned __int8 ***)(v21 + 56)) == 0LL ? (v23 = 0) : (v23 = **(_DWORD **)(v21 + 80)),
            v23 <= 0 ? (v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 48LL))(v21)) : (v24 = *v22),
            v24 == -1) )
      {
        *a3 = 0LL;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v24;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_BYTE *)a3 + 9) == v119 )
    {
      *a2 = 45;
      goto LABEL_38;
    }
  }
LABEL_39:
  v25 = 0;
  v104 = 0;
  v26 = 0LL;
  LODWORD(v107) = 0;
  v106 = 0;
  v27 = v116;
  if ( v117 >= 0x10 )
    v27 = (void **)v116[0];
  v111 = v27;
  if ( (unsigned __int8)(*(_BYTE *)v27 - 1) <= 0x7Du )
  {
    if ( v116[2] )
      v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
    else
      v28 = 0;
    v29 = 15LL;
    v115 = 15LL;
    LOWORD(v114[0]) = 0;
    v114[2] = (void *)1;
    v30 = std::istreambuf_iterator<char>::equal(a3, v108);
    v31 = (void **)v114[0];
    if ( v30 )
    {
LABEL_100:
      while ( v26 )
      {
        v48 = *(_BYTE *)v27;
        if ( *(_BYTE *)v27 == 127 )
          break;
        if ( --v26 )
        {
          v49 = v114;
          if ( v29 >= 0x10 )
            v49 = v31;
          if ( v48 != *((_BYTE *)v49 + v26) )
            goto LABEL_112;
        }
        if ( !v26 )
        {
          v50 = v114;
          if ( v29 >= 0x10 )
            v50 = v31;
          if ( v48 < *(char *)v50 )
            goto LABEL_112;
        }
        if ( *((char *)v27 + 1) > 0 )
          v27 = (void **)((char *)v27 + 1);
      }
      goto LABEL_113;
    }
    v32 = v107;
    while ( 1 )
    {
      if ( !*((_BYTE *)a3 + 8) )
      {
        v33 = *a3;
        if ( !*a3
          || ((v34 = **(unsigned __int8 ***)(v33 + 56)) == 0LL ? (v35 = 0) : (v35 = **(_DWORD **)(v33 + 80)),
              v35 <= 0 ? (v36 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33 + 48LL))(v33)) : (v36 = *v34),
              v36 == -1) )
        {
          *a3 = 0LL;
        }
        else
        {
          *((_BYTE *)a3 + 9) = v36;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v37 = v118;
      for ( i = v118[0]; i && i != *((_BYTE *)a3 + 9); i = *v37 )
        ++v37;
      v39 = v37 - v118;
      if ( v39 >= 0xA )
      {
        v42 = v114;
        if ( v29 >= 0x10 )
          v42 = v31;
        if ( !*((_BYTE *)v42 + v26) || !v28 )
          goto LABEL_95;
        if ( !*((_BYTE *)a3 + 8) )
        {
          v43 = *a3;
          if ( !*a3
            || ((v44 = **(unsigned __int8 ***)(v43 + 56)) == 0LL ? (v45 = 0) : (v45 = **(_DWORD **)(v43 + 80)),
                v45 <= 0 ? (v46 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 48LL))(v43)) : (v46 = *v44),
                v46 == -1) )
          {
            *a3 = 0LL;
          }
          else
          {
            *((_BYTE *)a3 + 9) = v46;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        if ( *((_BYTE *)a3 + 9) != v28 )
        {
LABEL_95:
          LODWORD(v107) = v32;
          v27 = v111;
          if ( v26 )
          {
            v47 = v114;
            if ( v29 >= 0x10 )
              v47 = v31;
            if ( *((char *)v47 + v26) > 0 )
            {
              ++v26;
              goto LABEL_100;
            }
LABEL_112:
            v105 = 1;
          }
LABEL_113:
          if ( v29 >= 0x10 )
            operator delete(v31);
          v25 = v104;
          v6 = v108;
          LODWORD(v26) = v107;
LABEL_142:
          v11 = v109;
          if ( v25 && !(_DWORD)v26 )
            *v13++ = 48;
          goto LABEL_145;
        }
        std::string::append(v114, 1LL);
        ++v26;
      }
      else
      {
        v104 = 1;
        if ( v32 < 36 )
        {
          if ( v39 || v32 )
          {
            *v13++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffld'::`2'::_Src[v39];
            ++v32;
          }
        }
        else
        {
          ++v106;
        }
        v40 = v114;
        if ( v29 >= 0x10 )
          v40 = v31;
        if ( *((_BYTE *)v40 + v26) == 127 )
          goto LABEL_94;
        v41 = v114;
        if ( v29 >= 0x10 )
          v41 = v31;
        ++*((_BYTE *)v41 + v26);
      }
      v31 = (void **)v114[0];
      v29 = v115;
LABEL_94:
      std::istreambuf_iterator<char>::_Inc(a3);
      if ( (unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v108) )
        goto LABEL_95;
    }
  }
  if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
  {
    v51 = 0;
    do
    {
      if ( !*((_BYTE *)a3 + 8) )
      {
        v52 = *a3;
        if ( !*a3
          || ((v53 = **(unsigned __int8 ***)(v52 + 56)) == 0LL ? (v54 = 0) : (v54 = **(_DWORD **)(v52 + 80)),
              v54 <= 0 ? (v55 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v52 + 48LL))(v52)) : (v55 = *v53),
              v55 == -1) )
        {
          *a3 = 0LL;
        }
        else
        {
          *((_BYTE *)a3 + 9) = v55;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v56 = v118;
      for ( j = v118[0]; j && j != *((_BYTE *)a3 + 9); j = *v56 )
        ++v56;
      v58 = v56 - v118;
      if ( v58 >= 0xA )
        break;
      if ( (int)v26 < 36 )
      {
        if ( v58 || (_DWORD)v26 )
        {
          *v13++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffld'::`2'::_Src[v58];
          LODWORD(v26) = v26 + 1;
        }
      }
      else
      {
        ++v51;
      }
      v25 = 1;
      std::istreambuf_iterator<char>::_Inc(a3);
    }
    while ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) );
    v106 = v51;
    LODWORD(v107) = v26;
    goto LABEL_142;
  }
LABEL_145:
  if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
  {
    if ( !*((_BYTE *)a3 + 8) )
    {
      v59 = *a3;
      if ( !*a3
        || ((v60 = **(unsigned __int8 ***)(v59 + 56)) == 0LL ? (v61 = 0) : (v61 = **(_DWORD **)(v59 + 80)),
            v61 <= 0 ? (v62 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v59 + 48LL))(v59)) : (v62 = *v60),
            v62 == -1) )
      {
        *a3 = 0LL;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v62;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_BYTE *)a3 + 9) == (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11) )
    {
      *v13++ = *localeconv()->decimal_point;
      std::istreambuf_iterator<char>::_Inc(a3);
    }
  }
  if ( (_DWORD)v26 )
  {
    v68 = v106;
  }
  else
  {
    if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
    {
      v63 = v106;
      do
      {
        if ( !*((_BYTE *)a3 + 8) )
        {
          v64 = *a3;
          if ( !*a3
            || ((v65 = **(unsigned __int8 ***)(v64 + 56)) == 0LL ? (v66 = 0) : (v66 = **(_DWORD **)(v64 + 80)),
                v66 <= 0 ? (v67 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v64 + 48LL))(v64)) : (v67 = *v65),
                v67 == -1) )
          {
            *a3 = 0LL;
          }
          else
          {
            *((_BYTE *)a3 + 9) = v67;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        if ( *((_BYTE *)a3 + 9) != v118[0] )
          break;
        --v63;
        v25 = 1;
        std::istreambuf_iterator<char>::_Inc(a3);
      }
      while ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) );
      v106 = v63;
      LODWORD(v26) = v107;
    }
    v68 = v106;
    if ( v106 < 0 )
    {
      *v13++ = 48;
      v68 = ++v106;
    }
  }
  if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
  {
    do
    {
      if ( !*((_BYTE *)a3 + 8) )
      {
        v69 = *a3;
        if ( !*a3
          || ((v70 = **(unsigned __int8 ***)(v69 + 56)) == 0LL ? (v71 = 0) : (v71 = **(_DWORD **)(v69 + 80)),
              v71 <= 0 ? (v72 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v69 + 48LL))(v69)) : (v72 = *v70),
              v72 == -1) )
        {
          *a3 = 0LL;
        }
        else
        {
          *((_BYTE *)a3 + 9) = v72;
        }
        *((_BYTE *)a3 + 8) = 1;
      }
      v73 = v118;
      for ( k = v118[0]; k && k != *((_BYTE *)a3 + 9); k = *v73 )
        ++v73;
      v75 = v73 - v118;
      if ( v75 >= 0xA )
        break;
      if ( (int)v26 < 36 )
      {
        *v13++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffld'::`2'::_Src[v75];
        LODWORD(v26) = v26 + 1;
      }
      v25 = 1;
      std::istreambuf_iterator<char>::_Inc(a3);
    }
    while ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) );
    v68 = v106;
  }
  if ( v25 && !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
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
    if ( *((_BYTE *)a3 + 9) == v122 )
      goto LABEL_231;
    if ( !*((_BYTE *)a3 + 8) )
    {
      v80 = *a3;
      if ( !*a3
        || ((v81 = **(unsigned __int8 ***)(v80 + 56)) == 0LL ? (v82 = 0) : (v82 = **(_DWORD **)(v80 + 80)),
            v82 <= 0 ? (v83 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v80 + 48LL))(v80)) : (v83 = *v81),
            v83 == -1) )
      {
        *a3 = 0LL;
      }
      else
      {
        *((_BYTE *)a3 + 9) = v83;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_BYTE *)a3 + 9) == v121 )
    {
LABEL_231:
      *v13++ = 101;
      std::istreambuf_iterator<char>::_Inc(a3);
      v25 = 0;
      v84 = 0;
      if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
      {
        if ( !*((_BYTE *)a3 + 8) )
        {
          v85 = *a3;
          if ( !*a3
            || ((v86 = **(unsigned __int8 ***)(v85 + 56)) == 0LL ? (v87 = 0) : (v87 = **(_DWORD **)(v85 + 80)),
                v87 <= 0 ? (v88 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v85 + 48LL))(v85)) : (v88 = *v86),
                v88 == -1) )
          {
            *a3 = 0LL;
          }
          else
          {
            *((_BYTE *)a3 + 9) = v88;
          }
          *((_BYTE *)a3 + 8) = 1;
        }
        if ( *((_BYTE *)a3 + 9) == v120 )
        {
          *v13 = 43;
        }
        else
        {
          if ( !*((_BYTE *)a3 + 8) )
          {
            v89 = *a3;
            if ( !*a3
              || ((v90 = **(unsigned __int8 ***)(v89 + 56)) == 0LL ? (v91 = 0) : (v91 = **(_DWORD **)(v89 + 80)),
                  v91 <= 0 ? (v92 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v89 + 48LL))(v89)) : (v92 = *v90),
                  v92 == -1) )
            {
              *a3 = 0LL;
            }
            else
            {
              *((_BYTE *)a3 + 9) = v92;
            }
            *((_BYTE *)a3 + 8) = 1;
          }
          if ( *((_BYTE *)a3 + 9) != v119 )
            goto LABEL_261;
          *v13 = 45;
        }
        ++v13;
        std::istreambuf_iterator<char>::_Inc(a3);
      }
LABEL_261:
      if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
      {
        do
        {
          if ( !*((_BYTE *)a3 + 8) )
          {
            v93 = *a3;
            if ( !*a3
              || ((v94 = **(unsigned __int8 ***)(v93 + 56)) == 0LL ? (v95 = 0) : (v95 = **(_DWORD **)(v93 + 80)),
                  v95 <= 0 ? (v96 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v93 + 48LL))(v93)) : (v96 = *v94),
                  v96 == -1) )
            {
              *a3 = 0LL;
            }
            else
            {
              *((_BYTE *)a3 + 9) = v96;
            }
            *((_BYTE *)a3 + 8) = 1;
          }
          if ( *((_BYTE *)a3 + 9) != v118[0] )
            break;
          v25 = 1;
          std::istreambuf_iterator<char>::_Inc(a3);
        }
        while ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) );
        if ( v25 )
          *v13++ = 48;
      }
      if ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) )
      {
        do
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
          v101 = v118;
          for ( m = v118[0]; m && m != *((_BYTE *)a3 + 9); m = *v101 )
            ++v101;
          v103 = v101 - v118;
          if ( v103 >= 0xA )
            break;
          if ( v84 < 8 )
          {
            *v13++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffld'::`2'::_Src[v103];
            ++v84;
          }
          v25 = 1;
          std::istreambuf_iterator<char>::_Inc(a3);
        }
        while ( !(unsigned __int8)std::istreambuf_iterator<char>::equal(a3, v6) );
        v68 = v106;
      }
    }
  }
  if ( v105 || !v25 )
    v13 = v112;
  *v13 = 0;
  if ( v117 >= 0x10 )
    operator delete(v116[0]);
  return v68;
}
