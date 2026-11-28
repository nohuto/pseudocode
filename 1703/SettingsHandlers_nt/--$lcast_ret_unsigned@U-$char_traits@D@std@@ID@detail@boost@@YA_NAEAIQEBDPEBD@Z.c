/*
 * XREFs of ??$lcast_ret_unsigned@U?$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z @ 0x1800DDBEC
 * Callers:
 *     ?lexical_cast_impl@?$lexical_cast_do_cast@HV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800EFB04 (-lexical_cast_impl@-$lexical_cast_do_cast@HV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 *     ?lexical_cast_impl@?$lexical_cast_do_cast@IV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAIAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800EFBD8 (-lexical_cast_impl@-$lexical_cast_do_cast@IV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000A660 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18001DF88 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ?classic@locale@std@@SAAEBV12@XZ @ 0x18001E230 (-classic@locale@std@@SAAEBV12@XZ.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18001E248 (--1locale@std@@QEAA@XZ.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180035E08 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1800E0230 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 *     ??8locale@std@@QEBA_NAEBV01@@Z @ 0x1800E4EF8 (--8locale@std@@QEBA_NAEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned int,char>(
        unsigned int *a1,
        unsigned __int64 a2,
        __int64 a3)
{
  _BYTE *v5; // rdi
  char v6; // bl
  _BYTE *v7; // rdi
  int v8; // r15d
  char v9; // r13
  const struct std::locale *v10; // rax
  __int64 v11; // r12
  char *v12; // rcx
  char v13; // r12
  void **v14; // rcx
  char v15; // r8
  __int64 v16; // r11
  int v17; // r10d
  unsigned int v18; // ecx
  unsigned int v19; // r9d
  unsigned __int8 v20; // cl
  void **v21; // rax
  int v22; // r9d
  char v23; // al
  unsigned int v24; // ecx
  unsigned int v25; // r8d
  struct std::locale::_Locimp *v27; // [rsp+20h] [rbp-50h] BYREF
  __int64 v28; // [rsp+28h] [rbp-48h]
  __int64 v29; // [rsp+30h] [rbp-40h]
  __int64 v30; // [rsp+38h] [rbp-38h]
  void *v31[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v32; // [rsp+50h] [rbp-20h]
  unsigned __int64 v33; // [rsp+58h] [rbp-18h]

  v30 = -2LL;
  v5 = (_BYTE *)(a3 - 1);
  v6 = 0;
  *a1 = 0;
  if ( a2 > a3 - 1 || (unsigned __int8)(*v5 - 48) > 9u )
    return 0;
  *a1 = (char)*v5 - 48;
  v7 = (_BYTE *)(a3 - 2);
  v8 = 1;
  v9 = 0;
  v27 = std::locale::_Init(1);
  v10 = std::locale::classic();
  if ( (unsigned __int8)std::locale::operator==(&v27, v10) )
    goto LABEL_44;
  v11 = std::use_facet<std::numpunct<char>>((std::locale *)&v27);
  std::numpunct<unsigned short>::grouping(v11, (__int64)v31);
  v29 = v32;
  if ( !v32 )
    goto LABEL_34;
  v12 = (char *)v31;
  if ( v33 >= 0x10 )
    v12 = (char *)v31[0];
  if ( *v12 > 0 )
  {
    LOBYTE(v28) = 0;
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
    v14 = v31;
    if ( v33 >= 0x10 )
      v14 = (void **)v31[0];
    v15 = *(_BYTE *)v14 - 1;
    if ( (unsigned __int64)v7 >= a2 )
    {
      v16 = v29;
      do
      {
        if ( v15 )
        {
          v17 = 10 * v8;
          if ( 10 * v8 / 0xAu != v8 )
            v9 = 1;
          v18 = (char)*v7 - 48;
          v19 = v17 * v18;
          if ( (unsigned __int8)(*v7 - 48) > 9u || *v7 != 48 && v19 / v18 != v17 || ~v19 < *a1 || v9 && *v7 != 48 )
            goto LABEL_33;
          *a1 += v19;
          v8 *= 10;
          --v15;
        }
        else
        {
          if ( *v7 != v13 )
            goto LABEL_34;
          if ( (_BYTE *)a2 == v7 )
            goto LABEL_33;
          v20 = v28 + 1;
          if ( (unsigned __int8)v28 >= (unsigned __int64)(v16 - 1) )
            v20 = v28;
          v28 = v20;
          v21 = v31;
          if ( v33 >= 0x10 )
            v21 = (void **)v31[0];
          v15 = *((_BYTE *)v21 + v20);
        }
        --v7;
      }
      while ( (unsigned __int64)v7 >= a2 );
    }
    v6 = 1;
LABEL_33:
    std::string::_Tidy(v31, 1, 0LL);
  }
  else
  {
LABEL_34:
    std::string::_Tidy(v31, 1, 0LL);
LABEL_44:
    while ( a2 <= (unsigned __int64)v7 )
    {
      v22 = 10 * v8;
      v23 = v9;
      if ( 10 * v8 / 0xAu != v8 )
        v23 = 1;
      v9 = v23;
      v24 = (char)*v7 - 48;
      v25 = v22 * v24;
      if ( (unsigned __int8)(*v7 - 48) > 9u || *v7 != 48 && v25 / v24 != v22 || ~v25 < *a1 || v23 && *v7 != 48 )
        goto LABEL_46;
      *a1 += v25;
      v8 *= 10;
      --v7;
    }
    v6 = 1;
  }
LABEL_46:
  std::locale::~locale((std::locale *)&v27);
  return v6;
}
