/*
 * XREFs of ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x180378230
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z @ 0x180379450 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_180379450.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GO@Z @ 0x180379610 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_180379610.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180085390 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1801ABF94 (--1locale@std@@QEAA@XZ.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801C44FC (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180373290 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x180373460 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x1803737DC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x180378F9C (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z @ 0x180379000 (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180379C88 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x180379CAC (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput(
        int a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        char *Str,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10)
{
  BOOL v13; // eax
  __int64 v14; // rdi
  const char *v15; // rdx
  std::locale *v16; // rax
  const struct std::locale::facet *v17; // rbx
  __int64 v18; // rdx
  _QWORD *v19; // r9
  std::locale *v20; // rax
  const struct std::locale::facet *v21; // rbx
  __int64 v22; // r8
  size_t v23; // r15
  __int64 v24; // r9
  size_t v25; // rdx
  unsigned __int16 v26; // r12
  __int16 v27; // cx
  _QWORD *v28; // rax
  char *v29; // rbx
  char v30; // al
  unsigned __int16 v31; // r12
  unsigned __int64 v32; // r15
  __int64 v33; // rbx
  __int64 v34; // rbx
  int v35; // eax
  unsigned __int16 v36; // r12
  __int128 *v37; // rax
  _QWORD *v38; // r9
  __int128 *v39; // rax
  _QWORD *v40; // r9
  __int128 *v41; // rax
  _QWORD *v42; // r9
  __int128 v43; // xmm0
  _QWORD *v44; // rax
  __int16 Control; // [rsp+3Ch] [rbp-95h] BYREF
  _QWORD v47[3]; // [rsp+40h] [rbp-91h] BYREF
  _BYTE v48[16]; // [rsp+58h] [rbp-79h] BYREF
  size_t v49; // [rsp+68h] [rbp-69h]
  size_t v50; // [rsp+70h] [rbp-61h]
  __int64 v51; // [rsp+78h] [rbp-59h]
  __int64 v52; // [rsp+80h] [rbp-51h]
  _QWORD v53[2]; // [rsp+88h] [rbp-49h] BYREF
  unsigned __int64 v54; // [rsp+98h] [rbp-39h]
  unsigned __int64 v55; // [rsp+A0h] [rbp-31h]
  _QWORD v56[4]; // [rsp+A8h] [rbp-29h] BYREF

  v52 = -2LL;
  v51 = a2;
  v13 = a10 && ((*Str - 43) & 0xFD) == 0;
  v14 = v13;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x3000 )
  {
    v15 = "pP";
    if ( v13 + 2LL <= a10 && Str[v13] == 48 && ((Str[v13 + 1] - 88) & 0xDF) == 0 )
      v14 = v13 + 2LL;
  }
  else
  {
    v15 = "eE";
  }
  v50 = strcspn(Str, v15);
  Control = 46;
  LOBYTE(Control) = *localeconv()->decimal_point;
  v49 = strcspn(Str, (const char *)&Control);
  v16 = (std::locale *)std::ios_base::getloc(a4, v48);
  v17 = std::use_facet<std::ctype<unsigned short>>(v16);
  std::locale::~locale((std::locale *)v48);
  LOBYTE(v18) = 48;
  LOWORD(v47[0]) = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v17 + 96LL))(
                     v17,
                     v18);
  std::wstring::wstring((__int64)v53, a10, 0LL);
  v19 = v53;
  if ( v55 >= 8 )
    v19 = (_QWORD *)v53[0];
  (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *, _QWORD *))(*(_QWORD *)v17 + 88LL))(
    v17,
    Str,
    &Str[a10],
    v19);
  v20 = (std::locale *)std::ios_base::getloc(a4, v48);
  v21 = std::use_facet<std::numpunct<unsigned short>>(v20);
  v47[1] = v21;
  std::locale::~locale((std::locale *)v48);
  std::numpunct<unsigned short>::grouping((__int64)v21, (__int64)v56);
  WORD1(v47[0]) = (*(__int64 (__fastcall **)(const struct std::locale::facet *))(*(_QWORD *)v21 + 32LL))(v21);
  if ( v49 == a10 )
  {
    v22 = a7;
    v23 = v50 + a7;
    v24 = LOWORD(v47[0]);
    v25 = v50;
  }
  else
  {
    v23 = v49 + a7;
    v26 = v47[0];
    std::wstring::insert(v53, v50, a9, LOWORD(v47[0]));
    std::wstring::insert(v53, v49 + 1, a8, v26);
    v27 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v47[1] + 24LL))(v47[1]);
    v28 = v53;
    if ( v55 >= 8 )
      v28 = (_QWORD *)v53[0];
    v25 = v49;
    *((_WORD *)v28 + v49) = v27;
    v24 = v26;
    v22 = a7;
  }
  std::wstring::insert(v53, v25, v22, v24);
  v29 = (char *)v56;
  if ( v56[3] >= 0x10uLL )
    v29 = (char *)v56[0];
  v30 = *v29;
  if ( *v29 != 127 )
  {
    v31 = WORD1(v47[0]);
    do
    {
      if ( v30 <= 0 || v30 >= v23 - v14 )
        break;
      v23 -= v30;
      std::wstring::insert(v53, v23, 1LL, v31);
      if ( v29[1] > 0 )
        ++v29;
      v30 = *v29;
    }
    while ( *v29 != 127 );
  }
  v32 = v54;
  v33 = *(_QWORD *)(a4 + 40);
  if ( v33 <= 0 || v33 <= v54 )
    v34 = 0LL;
  else
    v34 = v33 - v54;
  v35 = *(_DWORD *)(a4 + 24) & 0x1C0;
  *(_OWORD *)&v47[1] = *a3;
  if ( v35 == 64 )
  {
    v42 = v53;
    if ( v55 >= 8 )
      LODWORD(v42) = v53[0];
    v39 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                        a1,
                        (unsigned int)v48,
                        (unsigned int)&v47[1],
                        (_DWORD)v42,
                        v14);
    v36 = a5;
  }
  else if ( v35 == 256 )
  {
    v40 = v53;
    if ( v55 >= 8 )
      LODWORD(v40) = v53[0];
    v41 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                        a1,
                        (unsigned int)v48,
                        (unsigned int)&v47[1],
                        (_DWORD)v40,
                        v14);
    *a3 = *v41;
    *(_OWORD *)&v47[1] = *v41;
    v36 = a5;
    v39 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
                        a1,
                        (unsigned int)v48,
                        (unsigned int)&v47[1],
                        a5,
                        v34);
    v34 = 0LL;
  }
  else
  {
    v36 = a5;
    v37 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
                        a1,
                        (unsigned int)v48,
                        (unsigned int)&v47[1],
                        a5,
                        v34);
    *a3 = *v37;
    v34 = 0LL;
    *(_OWORD *)&v47[1] = *v37;
    v38 = v53;
    if ( v55 >= 8 )
      LODWORD(v38) = v53[0];
    v39 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                        a1,
                        (unsigned int)v48,
                        (unsigned int)&v47[1],
                        (_DWORD)v38,
                        v14);
  }
  v43 = *v39;
  *a3 = *v39;
  *(_OWORD *)&v47[1] = v43;
  v44 = v53;
  if ( v55 >= 8 )
    LODWORD(v44) = v53[0];
  *a3 = *(_OWORD *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                     a1,
                     (unsigned int)v48,
                     (unsigned int)&v47[1],
                     (int)v44 + 2 * (int)v14,
                     v32 - v14);
  *(_QWORD *)(a4 + 40) = 0LL;
  *(_OWORD *)&v47[1] = *a3;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, v51, (unsigned int)&v47[1], v36, v34);
  std::string::_Tidy(v56, 1, 0LL);
  std::wstring::_Tidy(v53, 1, 0LL);
  return v51;
}
