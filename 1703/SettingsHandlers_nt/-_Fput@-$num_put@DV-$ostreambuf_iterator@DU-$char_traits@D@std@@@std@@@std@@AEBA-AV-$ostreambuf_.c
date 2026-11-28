/*
 * XREFs of ?_Fput@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBD_K333@Z @ 0x18001EC48
 * Callers:
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DN@Z @ 0x180022B80 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180022B80.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DO@Z @ 0x180022D30 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180022D30.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x18001B5BC (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??4?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@QEAAAEAV01@D@Z @ 0x18001EBB4 (--4-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@QEAAAEAV01@D@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180021BC8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180035E08 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1800E014C (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1800E0230 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1800EF794 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z @ 0x1800EF94C (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z.c)
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall std::num_put<char,std::ostreambuf_iterator<char>>::_Fput(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        char a5,
        char *Str,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        size_t Size)
{
  __int64 v12; // rdi
  const char *v13; // rdx
  size_t v14; // r15
  size_t v15; // r12
  std::locale *v16; // rax
  __int64 v17; // rdx
  void (__fastcall ***v18)(_QWORD, __int64); // rax
  void **v19; // r9
  std::locale *v20; // rax
  __int64 v21; // rbx
  void (__fastcall ***v22)(_QWORD, __int64); // rax
  __int64 v23; // r9
  __int64 v24; // rbx
  __int64 v25; // r9
  __int64 v26; // r9
  char v27; // cl
  __int64 v28; // r9
  void **v29; // rax
  size_t v30; // r14
  char *v31; // rbx
  size_t v32; // rcx
  char *v33; // rax
  unsigned __int64 v34; // r14
  __int64 v35; // rbx
  unsigned __int64 v36; // rbx
  int v37; // eax
  __int128 v38; // xmm0
  unsigned __int8 *v39; // r15
  __int64 v40; // r12
  unsigned __int8 *v41; // r15
  __int64 v42; // r12
  unsigned __int8 *v43; // r15
  __int64 v44; // r12
  void **v45; // rax
  __int64 v46; // r14
  unsigned __int8 *v47; // rdi
  __int128 v48; // xmm0
  _OWORD *v49; // rbx
  char v51; // [rsp+39h] [rbp-88h]
  char v52; // [rsp+3Ah] [rbp-87h]
  __int128 v53; // [rsp+48h] [rbp-79h] BYREF
  char Control[8]; // [rsp+58h] [rbp-69h] BYREF
  __int64 v55; // [rsp+60h] [rbp-61h]
  _OWORD *v56; // [rsp+68h] [rbp-59h]
  __int64 v57; // [rsp+70h] [rbp-51h]
  void *v58[2]; // [rsp+78h] [rbp-49h] BYREF
  unsigned __int64 v59; // [rsp+88h] [rbp-39h]
  unsigned __int64 v60; // [rsp+90h] [rbp-31h]
  void *v61[3]; // [rsp+98h] [rbp-29h] BYREF
  unsigned __int64 v62; // [rsp+B0h] [rbp-11h]

  v57 = -2LL;
  v56 = a2;
  v12 = Size && ((*Str - 43) & 0xFD) == 0;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x3000 )
  {
    v13 = "pP";
    if ( v12 + 2 <= Size && Str[v12] == 48 && ((Str[v12 + 1] - 88) & 0xDF) == 0 )
      v12 += 2LL;
  }
  else
  {
    v13 = "eE";
  }
  v14 = strcspn(Str, v13);
  strcpy(Control, ".");
  Control[0] = *localeconv()->decimal_point;
  v15 = strcspn(Str, Control);
  v16 = (std::locale *)std::ios_base::getloc(a4, &v53);
  v55 = std::use_facet<std::ctype<char>>(v16);
  if ( (_QWORD)v53 )
  {
    v18 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v53 + 16LL))(v53);
    if ( v18 )
      (**v18)(v18, 1LL);
  }
  LOBYTE(v17) = 48;
  v51 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v55 + 64LL))(v55, v17);
  v60 = 15LL;
  v59 = 0LL;
  LOBYTE(v58[0]) = 0;
  std::string::assign(v58, Size);
  v19 = v58;
  if ( v60 >= 0x10 )
    v19 = (void **)v58[0];
  (*(void (__fastcall **)(__int64, char *, char *, void **))(*(_QWORD *)v55 + 56LL))(v55, Str, &Str[Size], v19);
  v20 = (std::locale *)std::ios_base::getloc(a4, &v53);
  v21 = std::use_facet<std::numpunct<char>>(v20);
  if ( (_QWORD)v53 )
  {
    v22 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v53 + 16LL))(v53);
    if ( v22 )
      (**v22)(v22, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v21, v61);
  v52 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21);
  if ( v15 == Size )
  {
    LOBYTE(v23) = v51;
    v24 = a7;
    std::string::insert(v58, v14, a7, v23);
  }
  else
  {
    LOBYTE(v23) = v51;
    std::string::insert(v58, v14, a9, v23);
    LOBYTE(v26) = v51;
    std::string::insert(v58, v15 + 1, a8, v26);
    v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
    v29 = v58;
    if ( v60 >= 0x10 )
      v29 = (void **)v58[0];
    *((_BYTE *)v29 + v15) = v27;
    LOBYTE(v28) = v51;
    v24 = a7;
    std::string::insert(v58, v15, a7, v28);
    v14 = v15;
  }
  v30 = v14 + v24;
  v31 = (char *)v61;
  if ( v62 >= 0x10 )
    v31 = (char *)v61[0];
  if ( *v31 != 127 )
  {
    do
    {
      if ( *v31 <= 0 )
        break;
      v32 = *v31;
      if ( v32 >= v30 - v12 )
        break;
      v30 -= v32;
      LOBYTE(v25) = v52;
      std::string::insert(v58, v30, 1LL, v25);
      v33 = v31 + 1;
      if ( v31[1] <= 0 )
        v33 = v31;
      v31 = v33;
    }
    while ( *v33 != 127 );
  }
  v34 = v59;
  v35 = *(_QWORD *)(a4 + 40);
  if ( v35 <= 0 || v35 <= v59 )
    v36 = 0LL;
  else
    v36 = v35 - v59;
  v37 = *(_DWORD *)(a4 + 24) & 0x1C0;
  v38 = *a3;
  v53 = *a3;
  if ( v37 == 64 )
  {
    v43 = (unsigned __int8 *)v58;
    if ( v60 >= 0x10 )
      v43 = (unsigned __int8 *)v58[0];
    v44 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v53, *v43++);
        --v44;
      }
      while ( v44 );
      goto LABEL_59;
    }
  }
  else if ( v37 == 256 )
  {
    v41 = (unsigned __int8 *)v58;
    if ( v60 >= 0x10 )
      v41 = (unsigned __int8 *)v58[0];
    v42 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v53, *v41++);
        --v42;
      }
      while ( v42 );
      v38 = v53;
    }
    *a3 = v38;
    v53 = v38;
    if ( v36 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v53, a5);
        --v36;
      }
      while ( v36 );
      v38 = v53;
    }
    v36 = 0LL;
  }
  else
  {
    if ( v36 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v53, a5);
        --v36;
      }
      while ( v36 );
      v38 = v53;
    }
    *a3 = v38;
    v36 = 0LL;
    v53 = v38;
    v39 = (unsigned __int8 *)v58;
    if ( v60 >= 0x10 )
      v39 = (unsigned __int8 *)v58[0];
    v40 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v53, *v39++);
        --v40;
      }
      while ( v40 );
LABEL_59:
      v38 = v53;
    }
  }
  *a3 = v38;
  v53 = v38;
  v45 = v58;
  if ( v60 >= 0x10 )
    v45 = (void **)v58[0];
  v46 = v34 - v12;
  v47 = (unsigned __int8 *)v45 + v12;
  if ( v46 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)&v53, *v47++);
      --v46;
    }
    while ( v46 );
    v38 = v53;
  }
  *a3 = v38;
  *(_QWORD *)(a4 + 40) = 0LL;
  v48 = *a3;
  v53 = *a3;
  if ( v36 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)&v53, a5);
      --v36;
    }
    while ( v36 );
    v48 = v53;
  }
  v49 = v56;
  *v56 = v48;
  if ( v62 >= 0x10 )
    operator delete(v61[0]);
  v62 = 15LL;
  v61[2] = 0LL;
  LOBYTE(v61[0]) = 0;
  if ( v60 >= 0x10 )
    operator delete(v58[0]);
  return v49;
}
