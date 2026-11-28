/*
 * XREFs of ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x1801191EC
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z @ 0x18011B6C0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18011B6C0.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GO@Z @ 0x18011B880 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18011B880.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009FD0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800189A4 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x1800E44F4 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x1800E46BC (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x1800E4ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1800EBB88 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x18011AEBC (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z @ 0x18011B028 (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18011CF78 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x18011D08C (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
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
  const char *v14; // r8
  size_t v15; // r12
  const struct std::locale::facet *v16; // rbx
  __int64 v17; // rdx
  void **v18; // r9
  const struct std::locale::facet *v19; // rbx
  size_t v20; // r15
  unsigned __int16 v21; // bx
  __int16 v22; // cx
  void **v23; // rax
  size_t v24; // r15
  char *v25; // rbx
  unsigned __int16 v26; // r12
  unsigned __int64 v27; // rcx
  char *v28; // rax
  unsigned __int64 v29; // r15
  __int64 v30; // rbx
  __int64 v31; // rbx
  int v32; // eax
  unsigned __int16 v33; // r12
  __int128 *v34; // rax
  void **v35; // r9
  __int128 *v36; // rax
  void **v37; // r9
  __int128 *v38; // rax
  void **v39; // r9
  __int128 v40; // xmm0
  void **v41; // rax
  __int16 Control; // [rsp+3Ch] [rbp-95h] BYREF
  _QWORD v44[3]; // [rsp+40h] [rbp-91h] BYREF
  char v45[8]; // [rsp+58h] [rbp-79h] BYREF
  unsigned __int64 v46; // [rsp+60h] [rbp-71h]
  _QWORD v47[2]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v48; // [rsp+78h] [rbp-59h]
  __int64 v49; // [rsp+80h] [rbp-51h]
  void *v50[2]; // [rsp+88h] [rbp-49h] BYREF
  unsigned __int64 v51; // [rsp+98h] [rbp-39h]
  unsigned __int64 v52; // [rsp+A0h] [rbp-31h]
  void *v53[4]; // [rsp+A8h] [rbp-29h] BYREF

  v49 = -2LL;
  v48 = a2;
  v46 = a10;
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
  v15 = strcspn(Str, v14);
  Control = 46;
  LOBYTE(Control) = *localeconv()->decimal_point;
  v47[0] = strcspn(Str, (const char *)&Control);
  std::locale::locale((std::locale *)v45, *(const struct std::locale **)(a4 + 64));
  v16 = std::use_facet<std::ctype<unsigned short>>((std::locale *)v45);
  std::locale::~locale((std::locale *)v45);
  LOBYTE(v17) = 48;
  LOWORD(v44[0]) = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v16 + 96LL))(
                     v16,
                     v17);
  std::wstring::wstring((__int64)v50);
  v18 = v50;
  if ( v52 >= 8 )
    v18 = (void **)v50[0];
  (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *, void **))(*(_QWORD *)v16 + 88LL))(
    v16,
    Str,
    &Str[v46],
    v18);
  std::locale::locale((std::locale *)v45, *(const struct std::locale **)(a4 + 64));
  v19 = std::use_facet<std::numpunct<unsigned short>>((std::locale *)v45);
  v44[1] = v19;
  std::locale::~locale((std::locale *)v45);
  std::numpunct<unsigned short>::grouping(v19, v53);
  WORD1(v44[0]) = (*(__int64 (__fastcall **)(const struct std::locale::facet *))(*(_QWORD *)v19 + 32LL))(v19);
  v20 = v47[0];
  if ( v47[0] == v46 )
  {
    std::wstring::insert(v50, v15, a7, LOWORD(v44[0]));
  }
  else
  {
    v21 = v44[0];
    std::wstring::insert(v50, v15, a9, LOWORD(v44[0]));
    std::wstring::insert(v50, v20 + 1, a8, v21);
    v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v44[1] + 24LL))(v44[1]);
    v23 = v50;
    if ( v52 >= 8 )
      v23 = (void **)v50[0];
    *((_WORD *)v23 + v20) = v22;
    std::wstring::insert(v50, v20, a7, v21);
    v15 = v20;
  }
  v24 = v15 + a7;
  v25 = (char *)v53;
  if ( v53[3] >= (void *)0x10 )
    v25 = (char *)v53[0];
  if ( *v25 != 127 )
  {
    v26 = WORD1(v44[0]);
    do
    {
      if ( *v25 <= 0 )
        break;
      v27 = *v25;
      if ( v27 >= v24 - v13 )
        break;
      v24 -= v27;
      std::wstring::insert(v50, v24, 1LL, v26);
      v28 = v25 + 1;
      if ( v25[1] <= 0 )
        v28 = v25;
      v25 = v28;
    }
    while ( *v28 != 127 );
  }
  v29 = v51;
  v30 = *(_QWORD *)(a4 + 40);
  if ( v30 <= 0 || v30 <= v51 )
    v31 = 0LL;
  else
    v31 = v30 - v51;
  v32 = *(_DWORD *)(a4 + 24) & 0x1C0;
  *(_OWORD *)&v44[1] = *a3;
  if ( v32 == 64 )
  {
    v39 = v50;
    if ( v52 >= 8 )
      LODWORD(v39) = v50[0];
    v36 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                        a1,
                        (unsigned int)v47,
                        (unsigned int)&v44[1],
                        (_DWORD)v39,
                        v13);
    v33 = a5;
  }
  else if ( v32 == 256 )
  {
    v37 = v50;
    if ( v52 >= 8 )
      LODWORD(v37) = v50[0];
    v38 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                        a1,
                        (unsigned int)v47,
                        (unsigned int)&v44[1],
                        (_DWORD)v37,
                        v13);
    *a3 = *v38;
    *(_OWORD *)&v44[1] = *v38;
    v33 = a5;
    v36 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
                        a1,
                        (unsigned int)v47,
                        (unsigned int)&v44[1],
                        a5,
                        v31);
    v31 = 0LL;
  }
  else
  {
    v33 = a5;
    v34 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
                        a1,
                        (unsigned int)v47,
                        (unsigned int)&v44[1],
                        a5,
                        v31);
    *a3 = *v34;
    v31 = 0LL;
    *(_OWORD *)&v44[1] = *v34;
    v35 = v50;
    if ( v52 >= 8 )
      LODWORD(v35) = v50[0];
    v36 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                        a1,
                        (unsigned int)v47,
                        (unsigned int)&v44[1],
                        (_DWORD)v35,
                        v13);
  }
  v40 = *v36;
  *a3 = *v36;
  *(_OWORD *)&v44[1] = v40;
  v41 = v50;
  if ( v52 >= 8 )
    LODWORD(v41) = v50[0];
  *a3 = *(_OWORD *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                     a1,
                     (unsigned int)v47,
                     (unsigned int)&v44[1],
                     (int)v41 + 2 * (int)v13,
                     v29 - v13);
  *(_QWORD *)(a4 + 40) = 0LL;
  *(_OWORD *)&v44[1] = *a3;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, v48, (unsigned int)&v44[1], v33, v31);
  std::string::_Tidy(v53, 1, 0LL);
  std::wstring::_Tidy(v50, 1, 0LL);
  return v48;
}
