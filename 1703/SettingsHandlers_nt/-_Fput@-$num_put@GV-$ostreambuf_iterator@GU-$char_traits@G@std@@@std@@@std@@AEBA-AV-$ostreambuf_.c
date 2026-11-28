/*
 * XREFs of ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x18015E3A4
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z @ 0x1801605D0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_1801605D0.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GO@Z @ 0x180160790 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_180160790.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000A660 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18001E248 (--1locale@std@@QEAA@XZ.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180035E08 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1800EF794 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18010EB74 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18010F064 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x1801262C8 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x1801600A4 (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z @ 0x180160210 (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x180161F4C (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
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
  __int64 v13; // rdi
  const char *v14; // rdx
  std::locale *v15; // rax
  const struct std::locale::facet *v16; // rbx
  __int64 v17; // rdx
  void **v18; // r9
  std::locale *v19; // rax
  const struct std::locale::facet *v20; // rbx
  __int64 v21; // r8
  size_t v22; // r15
  __int64 v23; // r9
  size_t v24; // rdx
  unsigned __int16 v25; // r12
  __int16 v26; // cx
  void **v27; // rax
  char *v28; // rbx
  unsigned __int16 v29; // r12
  unsigned __int64 v30; // rcx
  char *v31; // rax
  unsigned __int64 v32; // r15
  __int64 v33; // rbx
  __int64 v34; // rbx
  int v35; // eax
  unsigned __int16 v36; // r12
  __int128 *v37; // rax
  void **v38; // r9
  __int128 *v39; // rax
  void **v40; // r9
  __int128 *v41; // rax
  void **v42; // r9
  __int128 v43; // xmm0
  void **v44; // rax
  __int16 Control; // [rsp+3Ch] [rbp-95h] BYREF
  _QWORD v47[3]; // [rsp+40h] [rbp-91h] BYREF
  _BYTE v48[16]; // [rsp+58h] [rbp-79h] BYREF
  size_t v49; // [rsp+68h] [rbp-69h]
  size_t v50; // [rsp+70h] [rbp-61h]
  __int64 v51; // [rsp+78h] [rbp-59h]
  __int64 v52; // [rsp+80h] [rbp-51h]
  void *v53[2]; // [rsp+88h] [rbp-49h] BYREF
  unsigned __int64 v54; // [rsp+98h] [rbp-39h]
  unsigned __int64 v55; // [rsp+A0h] [rbp-31h]
  void *v56[4]; // [rsp+A8h] [rbp-29h] BYREF

  v52 = -2LL;
  v51 = a2;
  v13 = a10 && ((*Str - 43) & 0xFD) == 0;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x3000 )
  {
    v14 = "pP";
    if ( v13 + 2 <= a10 && Str[v13] == 48 && ((Str[v13 + 1] - 88) & 0xDF) == 0 )
      v13 += 2LL;
  }
  else
  {
    v14 = "eE";
  }
  v50 = strcspn(Str, v14);
  Control = 46;
  LOBYTE(Control) = *localeconv()->decimal_point;
  v49 = strcspn(Str, (const char *)&Control);
  v15 = std::ios_base::getloc(a4, (std::locale *)v48);
  v16 = std::use_facet<std::ctype<unsigned short>>(v15);
  std::locale::~locale((std::locale *)v48);
  LOBYTE(v17) = 48;
  LOWORD(v47[0]) = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v16 + 96LL))(
                     v16,
                     v17);
  std::wstring::wstring((__int64)v53, a10, 0LL);
  v18 = v53;
  if ( v55 >= 8 )
    v18 = (void **)v53[0];
  (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *, void **))(*(_QWORD *)v16 + 88LL))(
    v16,
    Str,
    &Str[a10],
    v18);
  v19 = std::ios_base::getloc(a4, (std::locale *)v48);
  v20 = std::use_facet<std::numpunct<unsigned short>>(v19);
  v47[1] = v20;
  std::locale::~locale((std::locale *)v48);
  std::numpunct<unsigned short>::grouping((__int64)v20, (__int64)v56);
  WORD1(v47[0]) = (*(__int64 (__fastcall **)(const struct std::locale::facet *))(*(_QWORD *)v20 + 32LL))(v20);
  if ( v49 == a10 )
  {
    v21 = a7;
    v22 = v50 + a7;
    v23 = LOWORD(v47[0]);
    v24 = v50;
  }
  else
  {
    v22 = v49 + a7;
    v25 = v47[0];
    std::wstring::insert(v53, v50, a9, LOWORD(v47[0]));
    std::wstring::insert(v53, v49 + 1, a8, v25);
    v26 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v47[1] + 24LL))(v47[1]);
    v27 = v53;
    if ( v55 >= 8 )
      v27 = (void **)v53[0];
    v24 = v49;
    *((_WORD *)v27 + v49) = v26;
    v23 = v25;
    v21 = a7;
  }
  std::wstring::insert(v53, v24, v21, v23);
  v28 = (char *)v56;
  if ( v56[3] >= (void *)0x10 )
    v28 = (char *)v56[0];
  if ( *v28 != 127 )
  {
    v29 = WORD1(v47[0]);
    do
    {
      if ( *v28 <= 0 )
        break;
      v30 = *v28;
      if ( v30 >= v22 - v13 )
        break;
      v22 -= v30;
      std::wstring::insert(v53, v22, 1LL, v29);
      v31 = v28 + 1;
      if ( v28[1] <= 0 )
        v31 = v28;
      v28 = v31;
    }
    while ( *v31 != 127 );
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
                        v13);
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
                        v13);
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
                        v13);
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
                     (int)v44 + 2 * (int)v13,
                     v32 - v13);
  *(_QWORD *)(a4 + 40) = 0LL;
  *(_OWORD *)&v47[1] = *a3;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, v51, (unsigned int)&v47[1], v36, v34);
  std::string::_Tidy(v56, 1, 0LL);
  std::wstring::_Tidy(v53, 1, 0LL);
  return v51;
}
