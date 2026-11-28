/*
 * XREFs of ??$lcast_ret_unsigned@U?$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z @ 0x1800DD8C0
 * Callers:
 *     ??$shr_signed@F@?$lexical_stream_limited_src@DU?$char_traits@D@std@@$0A@@detail@boost@@AEAA_NAEAF@Z @ 0x1800DFAE8 (--$shr_signed@F@-$lexical_stream_limited_src@DU-$char_traits@D@std@@$0A@@detail@boost@@AEAA_NAEA.c)
 *     ?lexical_cast_impl@?$lexical_cast_do_cast@GV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800EFA68 (-lexical_cast_impl@-$lexical_cast_do_cast@GV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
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
char __fastcall boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned short,char>(
        _WORD *a1,
        unsigned __int64 a2,
        __int64 a3)
{
  _BYTE *v5; // rdi
  char v6; // bl
  _BYTE *v7; // rdi
  __int16 v8; // r15
  char v9; // r13
  const struct std::locale *v10; // rax
  __int64 v11; // r12
  char *v12; // rcx
  char v13; // al
  void **v14; // rcx
  char v15; // r8
  __int64 v16; // r12
  unsigned __int16 v17; // r11
  unsigned __int16 v18; // r10
  unsigned __int8 v19; // cl
  void **v20; // rax
  char v21; // cl
  unsigned __int16 v22; // r9
  char v24; // [rsp+20h] [rbp-50h]
  struct std::locale::_Locimp *v25; // [rsp+28h] [rbp-48h] BYREF
  __int64 v26; // [rsp+30h] [rbp-40h]
  __int64 v27; // [rsp+38h] [rbp-38h]
  __int64 v28; // [rsp+40h] [rbp-30h]
  void *v29[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v30; // [rsp+58h] [rbp-18h]
  unsigned __int64 v31; // [rsp+60h] [rbp-10h]

  v28 = -2LL;
  v5 = (_BYTE *)(a3 - 1);
  v6 = 0;
  *a1 = 0;
  if ( a2 > a3 - 1 || (unsigned __int8)(*v5 - 48) > 9u )
    return 0;
  *a1 = (char)*v5 - 48;
  v7 = (_BYTE *)(a3 - 2);
  v8 = 1;
  v9 = 0;
  v25 = std::locale::_Init(1);
  v10 = std::locale::classic();
  if ( (unsigned __int8)std::locale::operator==(&v25, v10) )
    goto LABEL_44;
  v11 = std::use_facet<std::numpunct<char>>((std::locale *)&v25);
  std::numpunct<unsigned short>::grouping(v11, (__int64)v29);
  v27 = v30;
  if ( !v30 )
    goto LABEL_34;
  v12 = (char *)v29;
  if ( v31 >= 0x10 )
    v12 = (char *)v29[0];
  if ( *v12 > 0 )
  {
    LOBYTE(v26) = 0;
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
    v24 = v13;
    v14 = v29;
    if ( v31 >= 0x10 )
      v14 = (void **)v29[0];
    v15 = *(_BYTE *)v14 - 1;
    if ( (unsigned __int64)v7 >= a2 )
    {
      v16 = v27;
      while ( 1 )
      {
        if ( v15 )
        {
          v17 = 10 * v8;
          if ( (unsigned __int16)(10 * v8) / 0xAu != v8 )
            v9 = 1;
          v18 = v17 * ((char)*v7 - 48);
          if ( (unsigned __int8)(*v7 - 48) > 9u
            || *v7 != 48 && v18 / (unsigned int)(unsigned __int16)((char)*v7 - 48) != v17
            || (unsigned __int16)~v18 < *a1
            || v9 && *v7 != 48 )
          {
            goto LABEL_33;
          }
          *a1 += v18;
          v8 *= 10;
          --v15;
        }
        else
        {
          if ( *v7 != v13 )
            goto LABEL_34;
          if ( (_BYTE *)a2 == v7 )
            goto LABEL_33;
          v19 = v26 + 1;
          if ( (unsigned __int8)v26 >= (unsigned __int64)(v16 - 1) )
            v19 = v26;
          v26 = v19;
          v20 = v29;
          if ( v31 >= 0x10 )
            v20 = (void **)v29[0];
          v15 = *((_BYTE *)v20 + v19);
        }
        if ( (unsigned __int64)--v7 < a2 )
          break;
        v13 = v24;
      }
    }
    v6 = 1;
LABEL_33:
    std::string::_Tidy(v29, 1, 0LL);
  }
  else
  {
LABEL_34:
    std::string::_Tidy(v29, 1, 0LL);
LABEL_44:
    while ( a2 <= (unsigned __int64)v7 )
    {
      v21 = v9;
      if ( (unsigned __int16)(10 * v8) / 0xAu != v8 )
        v21 = 1;
      v9 = v21;
      v22 = 10 * v8 * ((char)*v7 - 48);
      if ( (unsigned __int8)(*v7 - 48) > 9u
        || *v7 != 48 && v22 / (unsigned int)(unsigned __int16)((char)*v7 - 48) != (unsigned __int16)(10 * v8)
        || (unsigned __int16)~v22 < *a1
        || v21 && *v7 != 48 )
      {
        goto LABEL_46;
      }
      *a1 += v22;
      v8 *= 10;
      --v7;
    }
    v6 = 1;
  }
LABEL_46:
  std::locale::~locale((std::locale *)&v25);
  return v6;
}
