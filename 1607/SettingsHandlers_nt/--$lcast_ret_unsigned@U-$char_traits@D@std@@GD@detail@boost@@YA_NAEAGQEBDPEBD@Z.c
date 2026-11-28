/*
 * XREFs of ??$lcast_ret_unsigned@U?$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z @ 0x18025E504
 * Callers:
 *     ??$shr_signed@F@?$lexical_stream_limited_src@DU?$char_traits@D@std@@$0A@@detail@boost@@AEAA_NAEAF@Z @ 0x1802617D4 (--$shr_signed@F@-$lexical_stream_limited_src@DU-$char_traits@D@std@@$0A@@detail@boost@@AEAA_NAEA.c)
 *     ?lexical_cast_impl@?$lexical_cast_do_cast@GV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18027784C (-lexical_cast_impl@-$lexical_cast_do_cast@GV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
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
char __fastcall boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned short,char>(
        _WORD *a1,
        unsigned __int64 a2,
        __int64 a3)
{
  _BYTE *v5; // rdi
  char v6; // bl
  _BYTE *v7; // rdi
  __int16 v8; // r12
  unsigned __int8 v9; // r15
  const struct std::locale *v10; // rax
  __int64 v11; // r13
  char *v12; // rcx
  char v13; // al
  _BYTE *v14; // rcx
  char v15; // r8
  char v16; // r11
  unsigned __int16 v17; // r10
  _QWORD *v18; // rcx
  char v19; // cl
  unsigned __int16 v20; // r9
  char v22; // [rsp+20h] [rbp-50h]
  char v23; // [rsp+24h] [rbp-4Ch]
  __int64 v24; // [rsp+28h] [rbp-48h]
  _BYTE v25[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v26; // [rsp+38h] [rbp-38h]
  _QWORD v27[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v28; // [rsp+50h] [rbp-20h]
  unsigned __int64 v29; // [rsp+58h] [rbp-18h]

  v26 = -2LL;
  v5 = (_BYTE *)(a3 - 1);
  v6 = 0;
  *a1 = 0;
  if ( a2 > a3 - 1 || (unsigned __int8)(*v5 - 48) > 9u )
    return 0;
  *a1 = (char)*v5 - 48;
  v7 = (_BYTE *)(a3 - 2);
  v8 = 1;
  v9 = 0;
  v23 = 0;
  std::locale::locale((std::locale *)v25);
  v10 = std::locale::classic();
  if ( (unsigned __int8)std::locale::operator==(v25, v10) )
    goto LABEL_44;
  v11 = std::use_facet<std::numpunct<char>>((std::locale *)v25);
  std::numpunct<unsigned short>::grouping(v11, (__int64)v27);
  v24 = v28;
  if ( !v28 )
    goto LABEL_34;
  v12 = (char *)v27;
  if ( v29 >= 0x10 )
    v12 = (char *)v27[0];
  if ( *v12 <= 0 )
    goto LABEL_34;
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
  v22 = v13;
  v14 = v27;
  if ( v29 >= 0x10 )
    v14 = (_BYTE *)v27[0];
  v15 = *v14 - 1;
  if ( (unsigned __int64)v7 < a2 )
  {
LABEL_31:
    v6 = 1;
LABEL_32:
    std::string::_Tidy(v27, 1, 0LL);
    goto LABEL_46;
  }
  while ( v15 )
  {
    v16 = v23;
    if ( (unsigned __int16)(10 * v8) / 10 != v8 )
      v16 = 1;
    v23 = v16;
    v17 = 10 * v8 * ((char)*v7 - 48);
    if ( (unsigned __int8)(*v7 - 48) > 9u
      || *v7 != 48 && v17 / (int)(unsigned __int16)((char)*v7 - 48) != (unsigned __int16)(10 * v8)
      || (unsigned __int16)(-1 - v17) < *a1
      || v16 && *v7 != 48 )
    {
      goto LABEL_32;
    }
    *a1 += v17;
    v8 *= 10;
    --v15;
LABEL_28:
    if ( (unsigned __int64)--v7 < a2 )
      goto LABEL_31;
    v13 = v22;
  }
  if ( *v7 == v13 )
  {
    if ( (_BYTE *)a2 == v7 )
      goto LABEL_32;
    if ( v9 < (unsigned __int64)(v24 - 1) )
      ++v9;
    v18 = v27;
    if ( v29 >= 0x10 )
      v18 = (_QWORD *)v27[0];
    v15 = *((_BYTE *)v18 + v9);
    goto LABEL_28;
  }
  v9 = v23;
LABEL_34:
  std::string::_Tidy(v27, 1, 0LL);
LABEL_44:
  while ( a2 <= (unsigned __int64)v7 )
  {
    v19 = v9;
    if ( (unsigned __int16)(10 * v8) / 10 != v8 )
      v19 = 1;
    v9 = v19;
    v20 = 10 * v8 * ((char)*v7 - 48);
    if ( (unsigned __int8)(*v7 - 48) > 9u
      || *v7 != 48 && v20 / (int)(unsigned __int16)((char)*v7 - 48) != (unsigned __int16)(10 * v8)
      || (unsigned __int16)(-1 - v20) < *a1
      || v19 && *v7 != 48 )
    {
      goto LABEL_46;
    }
    *a1 += v20;
    v8 *= 10;
    --v7;
  }
  v6 = 1;
LABEL_46:
  std::locale::~locale((std::locale *)v25);
  return v6;
}
