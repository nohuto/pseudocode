/*
 * XREFs of ?make_or_reuse_data@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@AEAAX_K@Z @ 0x180277BE8
 * Callers:
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802784A0 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18001D3C4 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18013220C (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x180262100 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1802676F4 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 *     ?_Assign_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x18026F840 (-_Assign_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 *     ?getloc@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AVlocale@std@@XZ @ 0x180277430 (-getloc@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AVlocale@std@@XZ.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x180279308 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     ?resize@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x180279384 (-resize@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$all.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::make_or_reuse_data(
        __int64 *a1,
        unsigned __int64 a2)
{
  std::locale *v4; // rax
  const struct std::locale::facet *v5; // rax
  __int64 v6; // rdx
  char v7; // bl
  __int64 v8; // rsi
  __int64 v9; // rbx
  char v11; // [rsp+28h] [rbp-89h]
  _BYTE v12[8]; // [rsp+30h] [rbp-81h] BYREF
  __int64 v13; // [rsp+38h] [rbp-79h]
  int v14; // [rsp+48h] [rbp-69h] BYREF
  char v15; // [rsp+50h] [rbp-61h]
  __int64 v16; // [rsp+60h] [rbp-51h]
  __int64 v17; // [rsp+68h] [rbp-49h]
  char v18; // [rsp+70h] [rbp-41h]
  __int64 v19; // [rsp+80h] [rbp-31h]
  __int64 v20; // [rsp+88h] [rbp-29h]
  __int64 v21; // [rsp+90h] [rbp-21h]
  __int64 v22; // [rsp+98h] [rbp-19h]
  char v23; // [rsp+A0h] [rbp-11h]
  __int64 v24; // [rsp+A4h] [rbp-Dh]
  int v25; // [rsp+ACh] [rbp-5h]
  char v26; // [rsp+B0h] [rbp-1h]
  __int64 v27; // [rsp+C0h] [rbp+Fh]
  int v28; // [rsp+C8h] [rbp+17h]

  v13 = -2LL;
  v4 = boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::getloc((__int64)a1, (std::locale *)v12);
  v5 = std::use_facet<std::ctype<char>>(v4);
  LOBYTE(v6) = 32;
  v7 = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v5 + 64LL))(v5, v6);
  v11 = v7;
  std::locale::~locale((std::locale *)v12);
  if ( (a1[1] - *a1) / 136 )
  {
    if ( a2 > (a1[1] - *a1) / 136 )
    {
      v14 = -1;
      v17 = 15LL;
      v16 = 0LL;
      v15 = 0;
      v20 = 15LL;
      v19 = 0LL;
      v18 = 0;
      v26 = 0;
      v21 = 0LL;
      v22 = 6LL;
      v23 = v7;
      v24 = 513LL;
      v25 = 0;
      v27 = 0x7FFFFFFFFFFFFFFFLL;
      v28 = 0;
      std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::resize(
        a1,
        a2,
        &v14);
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>((__int64)&v14);
    }
    std::vector<bool>::resize(a1 + 3, 0LL);
    if ( a2 )
    {
      v8 = 0LL;
      do
      {
        v9 = *a1;
        *(_DWORD *)(v8 + v9) = -1;
        *(_QWORD *)(v8 + v9 + 120) = 0x7FFFFFFFFFFFFFFFLL;
        *(_DWORD *)(v8 + v9 + 128) = 0;
        std::string::resize(v8 + v9 + 8, 0LL, 0LL);
        std::string::resize(v8 + v9 + 40, 0LL, 0LL);
        *(_QWORD *)(v8 + v9 + 72) = 0LL;
        *(_QWORD *)(v8 + v9 + 80) = 6LL;
        *(_BYTE *)(v8 + v9 + 88) = v11;
        *(_QWORD *)(v8 + v9 + 92) = 513LL;
        *(_DWORD *)(v8 + v9 + 100) = 0;
        v8 += 136LL;
        --a2;
      }
      while ( a2 );
    }
  }
  else
  {
    v14 = -1;
    v17 = 15LL;
    v16 = 0LL;
    v15 = 0;
    v20 = 15LL;
    v19 = 0LL;
    v18 = 0;
    v26 = 0;
    v21 = 0LL;
    v22 = 6LL;
    v23 = v7;
    v24 = 513LL;
    v25 = 0;
    v27 = 0x7FFFFFFFFFFFFFFFLL;
    v28 = 0;
    std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Assign_n(
      a1,
      a2,
      (__int64)&v14);
    boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>((__int64)&v14);
  }
  return std::string::resize(a1 + 9, 0LL, 0LL);
}
