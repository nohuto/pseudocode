/*
 * XREFs of ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802784A0
 * Callers:
 *     ??0?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@PEBD@Z @ 0x180263B3C (--0-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAA@PEBD@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18001D3C4 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$append_string@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@_K2@Z @ 0x18025D7EC (--$append_string@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@detail@io@boost@.c)
 *     ??$parse_printf_directive@DU?$char_traits@D@std@@V?$allocator@D@2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@V?$ctype@D@2@@detail@io@boost@@YA_NAEAV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEBV?$ctype@D@4@_KE@Z @ 0x18025FD30 (--$parse_printf_directive@DU-$char_traits@D@std@@V-$allocator@D@2@V-$_String_const_iterator@V-$_.c)
 *     ??$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z @ 0x180261BA0 (--$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z.c)
 *     ??$upper_bound_from_fstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$ctype@D@2@@detail@io@boost@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@DAEBV?$ctype@D@4@E@Z @ 0x180261FB0 (--$upper_bound_from_fstring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$cty.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x180262100 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??0bad_format_string@io@boost@@QEAA@_K0@Z @ 0x180265CFC (--0bad_format_string@io@boost@@QEAA@_K0@Z.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1802676F4 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KPEBD_K1@Z @ 0x180276C10 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KPEBD_K1@Z.c)
 *     ?getloc@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AVlocale@std@@XZ @ 0x180277430 (-getloc@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AVlocale@std@@XZ.c)
 *     ?make_or_reuse_data@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@AEAAX_K@Z @ 0x180277BE8 (-make_or_reuse_data@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@AEAAX_K@Z.c)
 *     ?resize@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x180279384 (-resize@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$all.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::parse(__int64 a1, _QWORD *a2)
{
  std::locale *v4; // rax
  __int64 v5; // rdx
  int v6; // r15d
  int v7; // eax
  __int64 v8; // r14
  __int64 v9; // r12
  int v10; // r13d
  __int64 v11; // rsi
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  unsigned __int64 v15; // rsi
  __int64 v16; // rsi
  _QWORD *v17; // rax
  char v18; // dl
  __int64 v19; // r8
  _QWORD *v20; // rcx
  char v21; // al
  _QWORD *v22; // rcx
  __int64 v23; // rax
  int v24; // ecx
  int v25; // edx
  unsigned int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // rdx
  char v31; // di
  boost::io::bad_format_string *v32; // rax
  int v33; // ecx
  __int64 v34; // r8
  __int64 v35; // rax
  char v36; // al
  boost::io::detail *v38; // [rsp+30h] [rbp-D8h]
  char v39; // [rsp+38h] [rbp-D0h] BYREF
  char v40; // [rsp+40h] [rbp-C8h]
  __int16 v41; // [rsp+41h] [rbp-C7h]
  int v42; // [rsp+44h] [rbp-C4h]
  int v43[2]; // [rsp+48h] [rbp-C0h] BYREF
  const struct std::locale::facet *v44; // [rsp+50h] [rbp-B8h]
  __int64 v45; // [rsp+58h] [rbp-B0h] BYREF
  int v46[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+68h] [rbp-A0h]
  _BYTE v48[40]; // [rsp+70h] [rbp-98h] BYREF
  int v49; // [rsp+98h] [rbp-70h] BYREF
  char v50; // [rsp+A0h] [rbp-68h]
  __int64 v51; // [rsp+B0h] [rbp-58h]
  __int64 v52; // [rsp+B8h] [rbp-50h]
  char v53; // [rsp+C0h] [rbp-48h]
  __int64 v54; // [rsp+D0h] [rbp-38h]
  __int64 v55; // [rsp+D8h] [rbp-30h]
  __int64 v56; // [rsp+E0h] [rbp-28h]
  __int64 v57; // [rsp+E8h] [rbp-20h]
  char v58; // [rsp+F0h] [rbp-18h]
  __int64 v59; // [rsp+F4h] [rbp-14h]
  int v60; // [rsp+FCh] [rbp-Ch]
  char v61; // [rsp+100h] [rbp-8h]
  __int64 v62; // [rsp+110h] [rbp+8h]
  int v63; // [rsp+118h] [rbp+10h]

  v47 = -2LL;
  v4 = boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::getloc(a1, (std::locale *)&v45);
  v44 = std::use_facet<std::ctype<char>>(v4);
  std::locale::~locale((std::locale *)&v45);
  LOBYTE(v5) = 37;
  v40 = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v44 + 64LL))(v44, v5);
  v41 = 1;
  v6 = -1;
  v7 = boost::io::detail::upper_bound_from_fstring<std::string,std::ctype<char>>(
         a2,
         v40,
         (__int64)v44,
         *(_BYTE *)(a1 + 104));
  boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::make_or_reuse_data((__int64 *)a1, v7);
  v8 = 0LL;
  v42 = 0;
  v9 = 0LL;
  v10 = 0;
  v39 = v40;
  v11 = std::string::find(a2, &v39, 0LL);
  if ( v11 == -1 )
    goto LABEL_44;
  do
  {
    if ( v10 )
      v12 = 136LL * (v10 - 1) + *(_QWORD *)a1 + 40LL;
    else
      v12 = a1 + 72;
    if ( a2[3] < 0x10uLL )
      v13 = a2;
    else
      v13 = (_QWORD *)*a2;
    if ( a2[3] < 0x10uLL )
      v14 = a2;
    else
      v14 = (_QWORD *)*a2;
    if ( *((_BYTE *)v13 + v11 + 1) == *((_BYTE *)v14 + v11) )
    {
      boost::io::detail::append_string<std::string>(v12, a2, v9, v11 + 1);
      v15 = v11 + 2;
      v9 = v15;
    }
    else
    {
      if ( v11 != v9 )
      {
        boost::io::detail::append_string<std::string>(v12, a2, v9, v11);
        v9 = v11;
      }
      v16 = v11 + 1;
      if ( a2[3] < 0x10uLL )
        v17 = a2;
      else
        v17 = (_QWORD *)*a2;
      *(_QWORD *)v43 = (char *)v17 + v16;
      v18 = *(_BYTE *)(a1 + 104);
      v19 = *(_QWORD *)a1 + 136LL * v10;
      if ( a2[3] < 0x10uLL )
        v20 = a2;
      else
        v20 = (_QWORD *)*a2;
      *(_QWORD *)v46 = (char *)v20 + a2[2];
      LOBYTE(v38) = v18;
      v21 = boost::io::detail::parse_printf_directive<char,std::char_traits<char>,std::allocator<char>,std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
              (boost::io::detail *)v43,
              (unsigned __int64 *)v46,
              v19,
              v44,
              v16,
              v38);
      if ( a2[3] < 0x10uLL )
        v22 = a2;
      else
        v22 = (_QWORD *)*a2;
      v15 = *(_QWORD *)v43 - (_QWORD)v22;
      if ( v21 )
      {
        v9 = *(_QWORD *)v43 - (_QWORD)v22;
        v23 = *(_QWORD *)a1;
        v24 = *(_DWORD *)(v8 + *(_QWORD *)a1 + 128);
        if ( (v24 & 1) != 0 )
        {
          v25 = *(_DWORD *)(v8 + v23 + 92);
          if ( (v25 & 0x40) != 0 )
          {
            v26 = v24 & 0xFFFFFFFE;
          }
          else
          {
            v26 = v24 & 0xFFFFFFFD;
            *(_BYTE *)(v8 + v23 + 88) = 48;
            *(_DWORD *)(v8 + v23 + 92) = v25 & 0xFFFFFE3F | 0x100;
          }
          *(_DWORD *)(v8 + v23 + 128) = v26;
        }
        v27 = *(_DWORD *)(v8 + v23 + 128);
        if ( (v27 & 2) != 0 && (*(_BYTE *)(v8 + v23 + 92) & 0x20) != 0 )
          *(_DWORD *)(v8 + v23 + 128) = v27 & 0xFFFFFFFD;
        v28 = *(_DWORD *)(v8 + *(_QWORD *)a1);
        if ( v28 != -3 )
        {
          if ( v28 == -1 )
          {
            LOBYTE(v41) = 0;
          }
          else if ( v28 == -2 )
          {
            HIBYTE(v41) = 1;
          }
          else if ( v28 > v6 )
          {
            v6 = *(_DWORD *)(v8 + *(_QWORD *)a1);
          }
          ++v42;
          ++v10;
          v8 += 136LL;
        }
      }
    }
    v39 = v40;
    v11 = std::string::find(a2, &v39, v15);
  }
  while ( v11 != -1 );
  LODWORD(v8) = v42;
  if ( !v10 )
LABEL_44:
    v29 = a1 + 72;
  else
    v29 = 136LL * (v10 - 1) + *(_QWORD *)a1 + 40LL;
  boost::io::detail::append_string<std::string>(v29, a2, v9, a2[2]);
  v31 = v41;
  if ( !(_BYTE)v41 )
  {
    if ( v6 >= 0 && (*(_BYTE *)(a1 + 104) & 1) != 0 )
    {
      v32 = boost::io::bad_format_string::bad_format_string((boost::io::bad_format_string *)v48, v6, 0LL);
      boost::throw_exception<boost::io::bad_format_string>(v32);
    }
    v33 = 0;
    v34 = (int)v8;
    if ( (int)v8 > 0 )
    {
      v35 = 0LL;
      do
      {
        v30 = *(_QWORD *)a1;
        if ( *(_DWORD *)(*(_QWORD *)a1 + v35) == -1 )
          *(_DWORD *)(v30 + v35) = v33++;
        v35 += 136LL;
        --v34;
      }
      while ( v34 );
    }
    v6 = v33 - 1;
  }
  LOBYTE(v30) = 32;
  v36 = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v44 + 64LL))(v44, v30);
  v49 = -1;
  v52 = 15LL;
  v51 = 0LL;
  v50 = 0;
  v55 = 15LL;
  v54 = 0LL;
  v53 = 0;
  v61 = 0;
  v56 = 0LL;
  v57 = 6LL;
  v58 = v36;
  v59 = 513LL;
  v60 = 0;
  v62 = 0x7FFFFFFFFFFFFFFFLL;
  v63 = 0;
  std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::resize(
    a1,
    (int)v8,
    &v49);
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>((__int64)&v49);
  if ( HIBYTE(v41) )
    *(_DWORD *)(a1 + 56) |= 4u;
  *(_DWORD *)(a1 + 64) = v6 + 1;
  if ( v31 )
    *(_DWORD *)(a1 + 56) |= 1u;
  else
    *(_DWORD *)(a1 + 56) &= ~1u;
  return a1;
}
