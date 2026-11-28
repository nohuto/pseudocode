/*
 * XREFs of ?make_or_reuse_data@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@AEAAX_K@Z @ 0x1800EFC74
 * Callers:
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0314 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18001E248 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1800E014C (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1800E3DA0 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 *     ?_Assign_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1800EA708 (-_Assign_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 *     ?getloc@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AVlocale@std@@XZ @ 0x1800EF710 (-getloc@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AVlocale@std@@XZ.c)
 *     ?resize@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1800F1104 (-resize@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$all.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800F116C (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::make_or_reuse_data(
        __int64 *a1,
        unsigned __int64 a2)
{
  std::locale *v4; // rax
  const struct std::locale::facet *v5; // rax
  __int64 v6; // rdx
  char v7; // r12
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  _QWORD *v11; // rdx
  _QWORD *result; // rax
  _BYTE v13[8]; // [rsp+28h] [rbp-79h] BYREF
  __int64 v14; // [rsp+30h] [rbp-71h]
  int v15; // [rsp+38h] [rbp-69h] BYREF
  char v16; // [rsp+40h] [rbp-61h]
  __int64 v17; // [rsp+50h] [rbp-51h]
  __int64 v18; // [rsp+58h] [rbp-49h]
  char v19; // [rsp+60h] [rbp-41h]
  __int64 v20; // [rsp+70h] [rbp-31h]
  __int64 v21; // [rsp+78h] [rbp-29h]
  __int64 v22; // [rsp+80h] [rbp-21h]
  __int64 v23; // [rsp+88h] [rbp-19h]
  char v24; // [rsp+90h] [rbp-11h]
  __int64 v25; // [rsp+94h] [rbp-Dh]
  int v26; // [rsp+9Ch] [rbp-5h]
  char v27; // [rsp+A0h] [rbp-1h]
  __int64 v28; // [rsp+B0h] [rbp+Fh]
  int v29; // [rsp+B8h] [rbp+17h]

  v14 = -2LL;
  v4 = boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::getloc((__int64)a1, (std::locale *)v13);
  v5 = std::use_facet<std::ctype<char>>(v4);
  LOBYTE(v6) = 32;
  v7 = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v5 + 64LL))(v5, v6);
  std::locale::~locale((std::locale *)v13);
  if ( (a1[1] - *a1) / 136 )
  {
    if ( a2 > (a1[1] - *a1) / 136 )
    {
      v15 = -1;
      v18 = 15LL;
      v17 = 0LL;
      v16 = 0;
      v21 = 15LL;
      v20 = 0LL;
      v19 = 0;
      v27 = 0;
      v22 = 0LL;
      v23 = 6LL;
      v24 = v7;
      v25 = 513LL;
      v26 = 0;
      v28 = 0x7FFFFFFFFFFFFFFFLL;
      v29 = 0;
      std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::resize(
        a1,
        a2,
        &v15);
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>((__int64)&v15);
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
        v10 = (_QWORD *)(v8 + v9 + 8);
        v10[2] = 0LL;
        if ( v10[3] >= 0x10uLL )
          v10 = (_QWORD *)*v10;
        *(_BYTE *)v10 = 0;
        v11 = (_QWORD *)(v8 + v9 + 40);
        v11[2] = 0LL;
        if ( v11[3] >= 0x10uLL )
          v11 = (_QWORD *)*v11;
        *(_BYTE *)v11 = 0;
        *(_QWORD *)(v8 + v9 + 72) = 0LL;
        *(_QWORD *)(v8 + v9 + 80) = 6LL;
        *(_BYTE *)(v8 + v9 + 88) = v7;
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
    v15 = -1;
    v18 = 15LL;
    v17 = 0LL;
    v16 = 0;
    v21 = 15LL;
    v20 = 0LL;
    v19 = 0;
    v27 = 0;
    v22 = 0LL;
    v23 = 6LL;
    v24 = v7;
    v25 = 513LL;
    v26 = 0;
    v28 = 0x7FFFFFFFFFFFFFFFLL;
    v29 = 0;
    std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Assign_n(
      a1,
      a2,
      (__int64)&v15);
    boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>((__int64)&v15);
  }
  result = a1 + 9;
  a1[11] = 0LL;
  if ( (unsigned __int64)a1[12] >= 0x10 )
    result = (_QWORD *)*result;
  *(_BYTE *)result = 0;
  return result;
}
