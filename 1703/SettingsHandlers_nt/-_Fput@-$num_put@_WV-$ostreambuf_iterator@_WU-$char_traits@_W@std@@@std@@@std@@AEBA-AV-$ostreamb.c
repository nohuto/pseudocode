/*
 * XREFs of ?_Fput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEBD_K444@Z @ 0x180026CCC
 * Callers:
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WN@Z @ 0x180034D90 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180034D90.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WO@Z @ 0x180034F50 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180034F50.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x18001B5BC (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x180024E44 (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@_W@std@@@std@@YAAEBV?$numpunct@_W@0@AEBVlocale@0@@Z @ 0x180025F8C (--$use_facet@V-$numpunct@_W@std@@@std@@YAAEBV-$numpunct@_W@0@AEBVlocale@0@@Z.c)
 *     ??4?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z @ 0x180026678 (--4-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18002FF48 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180035E08 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z @ 0x180035E2C (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1800EF794 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Fput(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        char *Str,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10)
{
  __int64 v10; // r13
  __int64 v12; // rdi
  const char *v13; // rdx
  size_t v14; // r15
  size_t v15; // r12
  __int64 *v16; // rax
  __int64 v17; // rdx
  void (__fastcall ***v18)(_QWORD, __int64); // rax
  void **v19; // r9
  __int64 *v20; // rax
  struct std::_Facet_base *v21; // rbx
  void (__fastcall ***v22)(_QWORD, __int64); // rax
  __int64 v23; // rbx
  unsigned __int16 v24; // r14
  __int16 v25; // cx
  void **v26; // rax
  size_t v27; // r14
  char *v28; // rbx
  unsigned __int16 v29; // r15
  unsigned __int64 v30; // rcx
  char *v31; // rax
  unsigned __int64 v32; // r14
  __int64 v33; // rbx
  unsigned __int64 v34; // rbx
  int v35; // eax
  __int128 v36; // xmm0
  unsigned __int16 *v37; // r15
  __int64 v38; // r12
  unsigned __int16 *v39; // r15
  __int64 v40; // r12
  unsigned __int16 *v41; // r15
  __int64 v42; // r12
  void **v43; // rax
  unsigned __int64 v44; // r14
  unsigned __int16 *v45; // rdi
  __int128 v46; // xmm0
  _OWORD *v47; // rbx
  __int128 v49; // [rsp+48h] [rbp-79h] BYREF
  char Control[4]; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int16 v51; // [rsp+5Ch] [rbp-65h]
  unsigned __int16 v52; // [rsp+5Eh] [rbp-63h]
  __int64 v53; // [rsp+60h] [rbp-61h]
  struct std::_Facet_base *v54; // [rsp+68h] [rbp-59h]
  _OWORD *v55; // [rsp+70h] [rbp-51h]
  __int64 v56; // [rsp+78h] [rbp-49h]
  void *v57[2]; // [rsp+80h] [rbp-41h] BYREF
  unsigned __int64 v58; // [rsp+90h] [rbp-31h]
  unsigned __int64 v59; // [rsp+98h] [rbp-29h]
  void *v60[3]; // [rsp+A0h] [rbp-21h] BYREF
  unsigned __int64 v61; // [rsp+B8h] [rbp-9h]

  v56 = -2LL;
  v10 = a4;
  v53 = a4;
  v55 = a2;
  if ( !a10 || (v12 = 1LL, ((*Str - 43) & 0xFD) != 0) )
    v12 = 0LL;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x3000 )
  {
    v13 = "pP";
    if ( v12 + 2 <= a10 && Str[v12] == 48 && ((Str[v12 + 1] - 88) & 0xDF) == 0 )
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
  v16 = (__int64 *)std::ios_base::getloc(v10, &v49);
  v54 = std::use_facet<std::ctype<wchar_t>>(v16);
  if ( (_QWORD)v49 )
  {
    v18 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v49 + 16LL))(v49);
    if ( v18 )
      (**v18)(v18, 1LL);
  }
  LOBYTE(v17) = 48;
  v51 = (*(__int64 (__fastcall **)(struct std::_Facet_base *, __int64))(*(_QWORD *)v54 + 96LL))(v54, v17);
  v59 = 7LL;
  v58 = 0LL;
  LOWORD(v57[0]) = 0;
  std::wstring::assign(v57, a10, 0LL);
  v19 = v57;
  if ( v59 >= 8 )
    v19 = (void **)v57[0];
  (*(void (__fastcall **)(struct std::_Facet_base *, char *, char *, void **))(*(_QWORD *)v54 + 88LL))(
    v54,
    Str,
    &Str[a10],
    v19);
  v20 = (__int64 *)std::ios_base::getloc(v10, &v49);
  v21 = std::use_facet<std::numpunct<wchar_t>>(v20);
  if ( (_QWORD)v49 )
  {
    v22 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v49 + 16LL))(v49);
    if ( v22 )
      (**v22)(v22, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v21, v60);
  v52 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v21 + 32LL))(v21);
  if ( v15 == a10 )
  {
    v23 = a7;
    std::wstring::insert(v57, v14, a7, v51);
  }
  else
  {
    v24 = v51;
    std::wstring::insert(v57, v14, a9, v51);
    std::wstring::insert(v57, v15 + 1, a8, v24);
    v25 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v21 + 24LL))(v21);
    v26 = v57;
    if ( v59 >= 8 )
      v26 = (void **)v57[0];
    *((_WORD *)v26 + v15) = v25;
    v23 = a7;
    std::wstring::insert(v57, v15, a7, v24);
    v14 = v15;
  }
  v27 = v14 + v23;
  v28 = (char *)v60;
  if ( v61 >= 0x10 )
    v28 = (char *)v60[0];
  if ( *v28 != 127 )
  {
    v29 = v52;
    do
    {
      if ( *v28 <= 0 )
        break;
      v30 = *v28;
      if ( v30 >= v27 - v12 )
        break;
      v27 -= v30;
      std::wstring::insert(v57, v27, 1LL, v29);
      v31 = v28 + 1;
      if ( v28[1] <= 0 )
        v31 = v28;
      v28 = v31;
    }
    while ( *v31 != 127 );
  }
  v32 = v58;
  v33 = *(_QWORD *)(v10 + 40);
  if ( v33 <= 0 || v33 <= v58 )
    v34 = 0LL;
  else
    v34 = v33 - v58;
  v35 = *(_DWORD *)(v10 + 24) & 0x1C0;
  v36 = *a3;
  v49 = *a3;
  if ( v35 == 64 )
  {
    v41 = (unsigned __int16 *)v57;
    if ( v59 >= 8 )
      v41 = (unsigned __int16 *)v57[0];
    v42 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v49, *v41++);
        --v42;
      }
      while ( v42 );
      goto LABEL_59;
    }
  }
  else if ( v35 == 256 )
  {
    v39 = (unsigned __int16 *)v57;
    if ( v59 >= 8 )
      v39 = (unsigned __int16 *)v57[0];
    v40 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v49, *v39++);
        --v40;
      }
      while ( v40 );
      v36 = v49;
      v10 = v53;
    }
    *a3 = v36;
    v49 = v36;
    if ( v34 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v49, a5);
        --v34;
      }
      while ( v34 );
      v36 = v49;
    }
    v34 = 0LL;
  }
  else
  {
    if ( v34 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v49, a5);
        --v34;
      }
      while ( v34 );
      v36 = v49;
    }
    *a3 = v36;
    v34 = 0LL;
    v49 = v36;
    v37 = (unsigned __int16 *)v57;
    if ( v59 >= 8 )
      v37 = (unsigned __int16 *)v57[0];
    v38 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v49, *v37++);
        --v38;
      }
      while ( v38 );
LABEL_59:
      v36 = v49;
      v10 = v53;
    }
  }
  *a3 = v36;
  v49 = v36;
  v43 = v57;
  if ( v59 >= 8 )
    v43 = (void **)v57[0];
  v44 = v32 - v12;
  v45 = (unsigned __int16 *)v43 + v12;
  if ( v44 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v49, *v45++);
      --v44;
    }
    while ( v44 );
    v36 = v49;
    v10 = v53;
  }
  *a3 = v36;
  *(_QWORD *)(v10 + 40) = 0LL;
  v46 = *a3;
  v49 = *a3;
  if ( v34 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v49, a5);
      --v34;
    }
    while ( v34 );
    v46 = v49;
  }
  v47 = v55;
  *v55 = v46;
  if ( v61 >= 0x10 )
    operator delete(v60[0]);
  v61 = 15LL;
  v60[2] = 0LL;
  LOBYTE(v60[0]) = 0;
  if ( v59 >= 8 )
    operator delete(v57[0]);
  return v47;
}
