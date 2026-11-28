/*
 * XREFs of ?_Fput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEBD_K444@Z @ 0x1801B4D4C
 * Callers:
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WN@Z @ 0x1801C32C0 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_1801C32C0.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WO@Z @ 0x1801C3480 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_1801C3480.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1801AB182 (--3@YAXPEAX@Z_0.c)
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x1801B2D6C (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@_W@std@@@std@@YAAEBV?$numpunct@_W@0@AEBVlocale@0@@Z @ 0x1801B3F24 (--$use_facet@V-$numpunct@_W@std@@@std@@YAAEBV-$numpunct@_W@0@AEBVlocale@0@@Z.c)
 *     ??4?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z @ 0x1801B4650 (--4-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x1801BE230 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801C44FC (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z @ 0x1801C4528 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180379C88 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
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
  int v12; // eax
  __int64 v13; // rdi
  const char *v14; // rdx
  size_t v15; // r12
  __int64 *v16; // rax
  __int64 v17; // rdx
  struct std::_Facet_base *v18; // r15
  void (__fastcall ***v19)(_QWORD, __int64); // rax
  void **v20; // r9
  __int64 *v21; // rax
  struct std::_Facet_base *v22; // r15
  void (__fastcall ***v23)(_QWORD, __int64); // rax
  __int64 v24; // r9
  __int64 v25; // r8
  size_t v26; // r14
  size_t v27; // rdx
  __int16 v28; // cx
  void **v29; // rax
  void **v30; // rbx
  char v31; // al
  unsigned __int16 v32; // r15
  unsigned __int64 v33; // r14
  __int64 v34; // rbx
  unsigned __int64 v35; // rbx
  int v36; // eax
  __int128 v37; // xmm0
  unsigned __int16 *v38; // r15
  __int64 v39; // r12
  unsigned __int16 *v40; // r15
  __int64 v41; // r12
  unsigned __int16 *v42; // r15
  __int64 v43; // r12
  void **v44; // rax
  unsigned __int64 v45; // r14
  unsigned __int16 *v46; // rdi
  __int128 v47; // xmm0
  _OWORD *v48; // rbx
  unsigned __int16 v50; // [rsp+38h] [rbp-89h]
  __int128 v51; // [rsp+48h] [rbp-79h] BYREF
  char Control[4]; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int16 v53; // [rsp+5Ch] [rbp-65h]
  __int64 v54; // [rsp+60h] [rbp-61h]
  size_t v55; // [rsp+68h] [rbp-59h]
  _OWORD *v56; // [rsp+70h] [rbp-51h]
  __int64 v57; // [rsp+78h] [rbp-49h]
  void *v58[2]; // [rsp+80h] [rbp-41h] BYREF
  unsigned __int64 v59; // [rsp+90h] [rbp-31h]
  unsigned __int64 v60; // [rsp+98h] [rbp-29h]
  void *v61[3]; // [rsp+A0h] [rbp-21h] BYREF
  unsigned __int64 v62; // [rsp+B8h] [rbp-9h]

  v57 = -2LL;
  v10 = a4;
  v54 = a4;
  v56 = a2;
  if ( !a10 || (v12 = 1, ((*Str - 43) & 0xFD) != 0) )
    v12 = 0;
  v13 = v12;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x3000 )
  {
    v14 = "pP";
    if ( v12 + 2LL <= a10 && Str[v12] == 48 && ((Str[v12 + 1] - 88) & 0xDF) == 0 )
      v13 = v12 + 2LL;
  }
  else
  {
    v14 = "eE";
  }
  v55 = strcspn(Str, v14);
  strcpy(Control, ".");
  Control[0] = *localeconv()->decimal_point;
  v15 = strcspn(Str, Control);
  v16 = (__int64 *)std::ios_base::getloc(v10, &v51);
  v18 = std::use_facet<std::ctype<wchar_t>>(v16);
  if ( (_QWORD)v51 )
  {
    v19 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v51 + 16LL))(v51);
    if ( v19 )
      (**v19)(v19, 1LL);
  }
  LOBYTE(v17) = 48;
  v50 = (*(__int64 (__fastcall **)(struct std::_Facet_base *, __int64))(*(_QWORD *)v18 + 96LL))(v18, v17);
  v60 = 7LL;
  v59 = 0LL;
  LOWORD(v58[0]) = 0;
  std::wstring::assign(v58, a10, 0LL);
  v20 = v58;
  if ( v60 >= 8 )
    v20 = (void **)v58[0];
  (*(void (__fastcall **)(struct std::_Facet_base *, char *, char *, void **))(*(_QWORD *)v18 + 88LL))(
    v18,
    Str,
    &Str[a10],
    v20);
  v21 = (__int64 *)std::ios_base::getloc(v10, &v51);
  v22 = std::use_facet<std::numpunct<wchar_t>>(v21);
  if ( (_QWORD)v51 )
  {
    v23 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v51 + 16LL))(v51);
    if ( v23 )
      (**v23)(v23, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v22, v61);
  v53 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v22 + 32LL))(v22);
  v24 = v50;
  if ( v15 == a10 )
  {
    v25 = a7;
    v26 = v55 + a7;
    v27 = v55;
  }
  else
  {
    v26 = v15 + a7;
    std::wstring::insert(v58, v55, a9, v50);
    std::wstring::insert(v58, v15 + 1, a8, v50);
    v28 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v22 + 24LL))(v22);
    v29 = v58;
    if ( v60 >= 8 )
      v29 = (void **)v58[0];
    *((_WORD *)v29 + v15) = v28;
    v24 = v50;
    v25 = a7;
    v27 = v15;
  }
  std::wstring::insert(v58, v27, v25, v24);
  v30 = v61;
  if ( v62 >= 0x10 )
    v30 = (void **)v61[0];
  v31 = *(_BYTE *)v30;
  if ( *(_BYTE *)v30 != 127 )
  {
    v32 = v53;
    do
    {
      if ( v31 <= 0 || v31 >= v26 - v13 )
        break;
      v26 -= v31;
      std::wstring::insert(v58, v26, 1LL, v32);
      if ( *((char *)v30 + 1) > 0 )
        v30 = (void **)((char *)v30 + 1);
      v31 = *(_BYTE *)v30;
    }
    while ( *(_BYTE *)v30 != 127 );
  }
  v33 = v59;
  v34 = *(_QWORD *)(v10 + 40);
  if ( v34 <= 0 || v34 <= v59 )
    v35 = 0LL;
  else
    v35 = v34 - v59;
  v36 = *(_DWORD *)(v10 + 24) & 0x1C0;
  v37 = *a3;
  v51 = *a3;
  if ( v36 == 64 )
  {
    v42 = (unsigned __int16 *)v58;
    if ( v60 >= 8 )
      v42 = (unsigned __int16 *)v58[0];
    v43 = v13;
    if ( v13 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v51, *v42++);
        --v43;
      }
      while ( v43 );
      goto LABEL_59;
    }
  }
  else if ( v36 == 256 )
  {
    v40 = (unsigned __int16 *)v58;
    if ( v60 >= 8 )
      v40 = (unsigned __int16 *)v58[0];
    v41 = v13;
    if ( v13 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v51, *v40++);
        --v41;
      }
      while ( v41 );
      v37 = v51;
      v10 = v54;
    }
    *a3 = v37;
    v51 = v37;
    if ( v35 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v51, a5);
        --v35;
      }
      while ( v35 );
      v37 = v51;
    }
    v35 = 0LL;
  }
  else
  {
    if ( v35 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v51, a5);
        --v35;
      }
      while ( v35 );
      v37 = v51;
    }
    *a3 = v37;
    v35 = 0LL;
    v51 = v37;
    v38 = (unsigned __int16 *)v58;
    if ( v60 >= 8 )
      v38 = (unsigned __int16 *)v58[0];
    v39 = v13;
    if ( v13 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v51, *v38++);
        --v39;
      }
      while ( v39 );
LABEL_59:
      v37 = v51;
      v10 = v54;
    }
  }
  *a3 = v37;
  v51 = v37;
  v44 = v58;
  if ( v60 >= 8 )
    v44 = (void **)v58[0];
  v45 = v33 - v13;
  v46 = (unsigned __int16 *)v44 + v13;
  if ( v45 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v51, *v46++);
      --v45;
    }
    while ( v45 );
    v37 = v51;
    v10 = v54;
  }
  *a3 = v37;
  *(_QWORD *)(v10 + 40) = 0LL;
  v47 = *a3;
  v51 = *a3;
  if ( v35 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v51, a5);
      --v35;
    }
    while ( v35 );
    v47 = v51;
  }
  v48 = v56;
  *v56 = v47;
  if ( v62 >= 0x10 )
    operator delete(v61[0]);
  v62 = 15LL;
  v61[2] = 0LL;
  LOBYTE(v61[0]) = 0;
  if ( v60 >= 8 )
    operator delete(v58[0]);
  return v48;
}
