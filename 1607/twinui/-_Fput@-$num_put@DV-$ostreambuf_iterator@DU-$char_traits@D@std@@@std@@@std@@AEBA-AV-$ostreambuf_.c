/*
 * XREFs of ?_Fput@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBD_K333@Z @ 0x1801ACF94
 * Callers:
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DN@Z @ 0x1801B1030 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_1801B1030.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DO@Z @ 0x1801B11F0 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_1801B11F0.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1801AB182 (--3@YAXPEAX@Z_0.c)
 *     ??4?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@QEAAAEAV01@D@Z @ 0x1801ACF20 (--4-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@QEAAAEAV01@D@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1801AFFD4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801C44FC (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180379C88 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1803BD4FC (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1803BD5E4 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z @ 0x1803D4334 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z.c)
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
  BOOL v12; // eax
  __int64 v13; // rdi
  const char *v14; // rdx
  size_t v15; // r12
  std::locale *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r15
  void (__fastcall ***v19)(_QWORD, __int64); // rax
  void **v20; // r9
  std::locale *v21; // rax
  __int64 v22; // r15
  void (__fastcall ***v23)(_QWORD, __int64); // rax
  __int64 v24; // r9
  size_t v25; // rdx
  __int64 v26; // r8
  size_t v27; // r14
  size_t v28; // r12
  __int64 v29; // r9
  char v30; // cl
  void **v31; // rax
  __int64 v32; // r9
  void **v33; // rbx
  char i; // al
  unsigned __int64 v35; // r14
  __int64 v36; // rbx
  unsigned __int64 v37; // rbx
  int v38; // eax
  __int128 v39; // xmm0
  unsigned __int8 *v40; // r15
  __int64 v41; // r12
  unsigned __int8 *v42; // r15
  __int64 v43; // r12
  unsigned __int8 *v44; // r15
  __int64 v45; // r12
  void **v46; // rax
  unsigned __int64 v47; // r14
  unsigned __int8 *v48; // rdi
  __int128 v49; // xmm0
  _OWORD *v50; // rbx
  char v52; // [rsp+38h] [rbp-89h]
  char v53; // [rsp+3Ah] [rbp-87h]
  __int128 v54; // [rsp+48h] [rbp-79h] BYREF
  char Control[8]; // [rsp+58h] [rbp-69h] BYREF
  size_t v56; // [rsp+60h] [rbp-61h]
  _OWORD *v57; // [rsp+68h] [rbp-59h]
  __int64 v58; // [rsp+70h] [rbp-51h]
  void *v59[2]; // [rsp+78h] [rbp-49h] BYREF
  unsigned __int64 v60; // [rsp+88h] [rbp-39h]
  unsigned __int64 v61; // [rsp+90h] [rbp-31h]
  void *v62[3]; // [rsp+98h] [rbp-29h] BYREF
  unsigned __int64 v63; // [rsp+B0h] [rbp-11h]

  v58 = -2LL;
  v57 = a2;
  v12 = Size && ((*Str - 43) & 0xFD) == 0;
  v13 = v12;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x3000 )
  {
    v14 = "pP";
    if ( v12 + 2LL <= Size && Str[v12] == 48 && ((Str[v12 + 1] - 88) & 0xDF) == 0 )
      v13 = v12 + 2LL;
  }
  else
  {
    v14 = "eE";
  }
  v15 = strcspn(Str, v14);
  strcpy(Control, ".");
  Control[0] = *localeconv()->decimal_point;
  v56 = strcspn(Str, Control);
  v16 = (std::locale *)std::ios_base::getloc(a4, &v54);
  v18 = std::use_facet<std::ctype<char>>(v16);
  if ( (_QWORD)v54 )
  {
    v19 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v54 + 16LL))(v54);
    if ( v19 )
      (**v19)(v19, 1LL);
  }
  LOBYTE(v17) = 48;
  v52 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 64LL))(v18, v17);
  v61 = 15LL;
  v60 = 0LL;
  LOBYTE(v59[0]) = 0;
  std::string::assign(v59, Size);
  v20 = v59;
  if ( v61 >= 0x10 )
    v20 = (void **)v59[0];
  (*(void (__fastcall **)(__int64, char *, char *, void **))(*(_QWORD *)v18 + 56LL))(v18, Str, &Str[Size], v20);
  v21 = (std::locale *)std::ios_base::getloc(a4, &v54);
  v22 = std::use_facet<std::numpunct<char>>(v21);
  if ( (_QWORD)v54 )
  {
    v23 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v54 + 16LL))(v54);
    if ( v23 )
      (**v23)(v23, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v22, v62);
  v53 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22);
  LOBYTE(v24) = v52;
  v25 = v15;
  if ( v56 == Size )
  {
    v26 = a7;
    v27 = v15 + a7;
  }
  else
  {
    v27 = v56 + a7;
    std::string::insert(v59, v15, a9, v24);
    v28 = v56;
    LOBYTE(v29) = v52;
    std::string::insert(v59, v56 + 1, a8, v29);
    v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
    v31 = v59;
    if ( v61 >= 0x10 )
      v31 = (void **)v59[0];
    *((_BYTE *)v31 + v28) = v30;
    LOBYTE(v24) = v52;
    v26 = a7;
    v25 = v28;
  }
  std::string::insert(v59, v25, v26, v24);
  v33 = v62;
  if ( v63 >= 0x10 )
    v33 = (void **)v62[0];
  for ( i = *(_BYTE *)v33; *(_BYTE *)v33 != 127; i = *(_BYTE *)v33 )
  {
    if ( i <= 0 || i >= v27 - v13 )
      break;
    v27 -= i;
    LOBYTE(v32) = v53;
    std::string::insert(v59, v27, 1LL, v32);
    if ( *((char *)v33 + 1) > 0 )
      v33 = (void **)((char *)v33 + 1);
  }
  v35 = v60;
  v36 = *(_QWORD *)(a4 + 40);
  if ( v36 <= 0 || v36 <= v60 )
    v37 = 0LL;
  else
    v37 = v36 - v60;
  v38 = *(_DWORD *)(a4 + 24) & 0x1C0;
  v39 = *a3;
  v54 = *a3;
  if ( v38 == 64 )
  {
    v44 = (unsigned __int8 *)v59;
    if ( v61 >= 0x10 )
      v44 = (unsigned __int8 *)v59[0];
    v45 = v13;
    if ( v13 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v54, *v44++);
        --v45;
      }
      while ( v45 );
      goto LABEL_59;
    }
  }
  else if ( v38 == 256 )
  {
    v42 = (unsigned __int8 *)v59;
    if ( v61 >= 0x10 )
      v42 = (unsigned __int8 *)v59[0];
    v43 = v13;
    if ( v13 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v54, *v42++);
        --v43;
      }
      while ( v43 );
      v39 = v54;
    }
    *a3 = v39;
    v54 = v39;
    if ( v37 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v54, a5);
        --v37;
      }
      while ( v37 );
      v39 = v54;
    }
    v37 = 0LL;
  }
  else
  {
    if ( v37 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v54, a5);
        --v37;
      }
      while ( v37 );
      v39 = v54;
    }
    *a3 = v39;
    v37 = 0LL;
    v54 = v39;
    v40 = (unsigned __int8 *)v59;
    if ( v61 >= 0x10 )
      v40 = (unsigned __int8 *)v59[0];
    v41 = v13;
    if ( v13 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v54, *v40++);
        --v41;
      }
      while ( v41 );
LABEL_59:
      v39 = v54;
    }
  }
  *a3 = v39;
  v54 = v39;
  v46 = v59;
  if ( v61 >= 0x10 )
    v46 = (void **)v59[0];
  v47 = v35 - v13;
  v48 = (unsigned __int8 *)v46 + v13;
  if ( v47 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)&v54, *v48++);
      --v47;
    }
    while ( v47 );
    v39 = v54;
  }
  *a3 = v39;
  *(_QWORD *)(a4 + 40) = 0LL;
  v49 = *a3;
  v54 = *a3;
  if ( v37 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)&v54, a5);
      --v37;
    }
    while ( v37 );
    v49 = v54;
  }
  v50 = v57;
  *v57 = v49;
  if ( v63 >= 0x10 )
    operator delete(v62[0]);
  v63 = 15LL;
  v62[2] = 0LL;
  LOBYTE(v62[0]) = 0;
  if ( v61 >= 0x10 )
    operator delete(v59[0]);
  return v50;
}
