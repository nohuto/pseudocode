/*
 * XREFs of ??$lcast_ret_unsigned@U?$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z @ 0x18025E840
 * Callers:
 *     ?lexical_cast_impl@?$lexical_cast_do_cast@HV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802778F0 (-lexical_cast_impl@-$lexical_cast_do_cast@HV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 *     ?lexical_cast_impl@?$lexical_cast_do_cast@IV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAIAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802779C8 (-lexical_cast_impl@-$lexical_cast_do_cast@IV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009040 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?classic@locale@std@@SAAEBV12@XZ @ 0x18001D3A4 (-classic@locale@std@@SAAEBV12@XZ.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18001D3C4 (--1locale@std@@QEAA@XZ.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18003AC14 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0locale@std@@QEAA@XZ @ 0x18004EA7C (--0locale@std@@QEAA@XZ.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1802622D0 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 *     ??8locale@std@@QEBA_NAEBV01@@Z @ 0x1802689F0 (--8locale@std@@QEBA_NAEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned int,char>(
        _DWORD *a1,
        unsigned __int64 a2,
        __int64 a3)
{
  _BYTE *v5; // rdi
  char v6; // bl
  _BYTE *v7; // rdi
  int v8; // r15d
  unsigned __int8 v9; // r13
  const struct std::locale *v10; // rax
  __int64 v11; // r12
  char *v12; // rcx
  char v13; // al
  _BYTE *v14; // rcx
  char v15; // r8
  __int64 v16; // r12
  int v17; // r10d
  char v18; // r11
  unsigned int v19; // ecx
  unsigned int v20; // r9d
  _QWORD *v21; // rcx
  int v22; // r9d
  char v23; // al
  unsigned int v24; // ecx
  unsigned int v25; // r8d
  char v27; // [rsp+20h] [rbp-50h]
  char v28; // [rsp+24h] [rbp-4Ch]
  _BYTE v29[8]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v30; // [rsp+30h] [rbp-40h]
  __int64 v31; // [rsp+38h] [rbp-38h]
  _QWORD v32[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v33; // [rsp+50h] [rbp-20h]
  unsigned __int64 v34; // [rsp+58h] [rbp-18h]

  v31 = -2LL;
  v5 = (_BYTE *)(a3 - 1);
  v6 = 0;
  *a1 = 0;
  if ( a2 > a3 - 1 || (unsigned __int8)(*v5 - 48) > 9u )
    return 0;
  *a1 = (char)*v5 - 48;
  v7 = (_BYTE *)(a3 - 2);
  v8 = 1;
  v9 = 0;
  v28 = 0;
  std::locale::locale((std::locale *)v29);
  v10 = std::locale::classic();
  if ( (unsigned __int8)std::locale::operator==(v29, v10) )
    goto LABEL_45;
  v11 = std::use_facet<std::numpunct<char>>((std::locale *)v29);
  std::numpunct<unsigned short>::grouping(v11, (__int64)v32);
  v30 = v33;
  if ( !v33 )
    goto LABEL_35;
  v12 = (char *)v32;
  if ( v34 >= 0x10 )
    v12 = (char *)v32[0];
  if ( *v12 <= 0 )
    goto LABEL_35;
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
  v27 = v13;
  v14 = v32;
  if ( v34 >= 0x10 )
    v14 = (_BYTE *)v32[0];
  v15 = *v14 - 1;
  if ( (unsigned __int64)v7 < a2 )
  {
LABEL_32:
    v6 = 1;
LABEL_33:
    std::string::_Tidy(v32, 1, 0LL);
    goto LABEL_47;
  }
  v16 = v30;
  while ( v15 )
  {
    v17 = 10 * v8;
    v18 = v28;
    if ( 10 * v8 / 0xAu != v8 )
      v18 = 1;
    v28 = v18;
    v19 = (char)*v7 - 48;
    v20 = v17 * v19;
    if ( (unsigned __int8)(*v7 - 48) > 9u || *v7 != 48 && v20 / v19 != v17 || -1 - v20 < *a1 || v18 && *v7 != 48 )
      goto LABEL_33;
    *a1 += v20;
    v8 *= 10;
    --v15;
LABEL_29:
    if ( (unsigned __int64)--v7 < a2 )
      goto LABEL_32;
    v13 = v27;
  }
  if ( *v7 == v13 )
  {
    if ( (_BYTE *)a2 == v7 )
      goto LABEL_33;
    if ( v9 < (unsigned __int64)(v16 - 1) )
      ++v9;
    v21 = v32;
    if ( v34 >= 0x10 )
      v21 = (_QWORD *)v32[0];
    v15 = *((_BYTE *)v21 + v9);
    goto LABEL_29;
  }
  v9 = v28;
LABEL_35:
  std::string::_Tidy(v32, 1, 0LL);
LABEL_45:
  while ( a2 <= (unsigned __int64)v7 )
  {
    v22 = 10 * v8;
    v23 = v9;
    if ( 10 * v8 / 0xAu != v8 )
      v23 = 1;
    v9 = v23;
    v24 = (char)*v7 - 48;
    v25 = v22 * v24;
    if ( (unsigned __int8)(*v7 - 48) > 9u || *v7 != 48 && v25 / v24 != v22 || -1 - v25 < *a1 || v23 && *v7 != 48 )
      goto LABEL_47;
    *a1 += v25;
    v8 *= 10;
    --v7;
  }
  v6 = 1;
LABEL_47:
  std::locale::~locale((std::locale *)v29);
  return v6;
}
